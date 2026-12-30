# Graphics

How the game draws: its graphics libraries, the formats of its images and models, and the functions that put them on screen.

## Libraries

Code for graphics that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 4: `guLookAt`, `guPerspective`, `guRotateRPY`, `osViGetCurrentMode` | 1,812 bytes | Its functions |
| libultra |  | 2: [guRotateRPYF](../progress/src/guRotateRPYF.c "[[guRotateRPYF]]"), [osViSetEvent](../src/gfx/vi/osViSetEvent.c "[[osViSetEvent]]") | 480 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by | How it was recognised |
| --- | --- | --- | --- | --- | --- | --- | --- |
| RNC display-list mesh | 3d model | 88 | 228,280 bytes | validated | `0x0002ABB0` | 0 | The relocation table and closed display list bound its vertices and triangles; placement and materials are separate. |
| microcode | microcode | 1 | 12,512 bytes |  | `0x00003D70` | 2: [audioBuildFrameTask](../src/code_80006250/audioBuildFrameTask.c "[[audioBuildFrameTask]]"), [gfxSubmitFrame](../src/program_800B82B0_0_80CEE0/gfxSubmitFrame.c "[[gfxSubmitFrame]]") |  |
| IA4 · runtime texture | image | 20 | 2,560 bytes | validated | `0x00819EC0` | 0 | A runtime display-list load gives this format and size; its complete pixels uniquely match the ROM. |
| CI4 · runtime texture | image | 1 | 1,024 bytes | validated | `0x00823B28` | 0 | A complete runtime graphics task identifies the texture and palette; the pixels uniquely match the ROM and the palette also occurs in it. |
| Runtime-backed local mesh | 3d model | 1 | 240 bytes | validated | `0x00823920` | 0 | A unique captured vertex load maps this list to the analysis image; every other loaded vertex matches the same mapping. |

## Image sizes

The images above by format and size in pixels.

| Format | Width | Height | Images | Size |
| --- | --- | --- | --- | --- |
| IA4 · runtime texture | 16 | 16 | 20 | 2,560 bytes |
| CI4 · runtime texture | 128 | 16 | 1 | 1,024 bytes |

## The game's functions

The game's own code for graphics, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x800063D0` | [spTaskDispatch](../src/code_80006250/spTaskDispatch.c "[[spTaskDispatch]]") | Dispatches an SP task: returns 0 if its flags mark it as busy or done, 1 otherwise. A kind-1 task with flag 0x08 joins the queue list (swapping the framebuffer if the list was empty); other tasks just send their sync message. | Its description | Matched C |
| `0x8000647C` | [spTaskQueueAdvance](../src/gfx/task/spTaskQueueAdvance.c "[[spTaskQueueAdvance]]") | Moves the next task from the pending or ready list into the active slot, then starts it on the RSP; crashes with "No RDP buffer!" if the last-started task has no sync pointer. | Filed in gfx/task | Matched C |
| `0x800065D8` | [gfxTaskThreadLoop](../src/code_80006250/gfxTaskThreadLoop.c "[[gfxTaskThreadLoop]]") | Graphics task thread main loop | Its name | Matched C |
| `0x800069F4` | [spTaskFinish](../src/gfx/task/spTaskFinish.c "[[spTaskFinish]]") | Finishes an SP task when the RSP reports done: a yielded task is parked on the queue's list, otherwise its flags are cleared and it is handed to the completion callback. Then the queue advances to the next task. | Filed in gfx/task | Matched C |
| `0x80006B24` | [spTaskBegin](../src/gfx/task/spTaskBegin.c "[[spTaskBegin]]") | Begins an SP task: clears its flag bit 0x02, optionally calls func_8000AD90 for a kind-1 task, then advances the queue when func_800063D0 reports it cannot start. | Filed in gfx/task | Matched C |
| `0x800070D0` | [audioBuildFrameTask](../src/code_80006250/audioBuildFrameTask.c "[[audioBuildFrameTask]]") | Per-frame audio step: returns the previous output buffer to the RSP through the gfx queue, builds the next audio command list into D_80048280 and fills in the RSP task that plays it. | Uses microcode | Matched C |
| `0x80008C4C` | [crashDrawThreadInfo](../src/code_80006250/crashDrawThreadInfo.c "[[crashDrawThreadInfo]]") | Crash screen page for one thread: draws the thread header, cause, date, hardware and chip versions, and the register dump (or the PFS error line when one is set). | Its name | Matched C |
| `0x800095B8` | [videoResetFramebuffer](../src/crash/videoResetFramebuffer.c "[[videoResetFramebuffer]]") | Blanks the screen, stops the display and audio-side threads, waits a while, sets the VI mode for the TV type, and clears the framebuffer to black. | Its name | Matched C |
| `0x800096BC` | [crashBlitGlyph](../src/crash/crashBlitGlyph.c "[[crashBlitGlyph]]") | Blits a glyph bitmap into the 320-pixel-wide 16-bit framebuffer with its top-left corner at (x, y). Each byte holds two 4-bit pixels; a nonzero nibble paints that pixel near-white (0xFFFE). width is in pixels and height in rows. | Its description | Matched C |
| `0x80009744` | [crashDrawGlyph](../src/crash/crashDrawGlyph.c "[[crashDrawGlyph]]") | Draws one crash-font glyph at (x, y) and returns the advance to the next glyph. The glyph index is the character code minus 0x20; index 0 (space) and out-of-range indexes draw nothing and just advance by the font's space width. | Its name | Matched C |
| `0x800097D0` | [crashDrawString](../src/crash/crashDrawString.c "[[crashDrawString]]") | Draws a NUL-terminated string with the crash font at (x, y) and returns the x position after the last glyph; then flushes the framebuffer cache. | Its name | Matched C |
| `0x8000B1C4` | [fontDrawText](../src/code_80006250/fontDrawText.c "[[fontDrawText]]") | Draws a string starting at (startX, y). A 0x0A byte starts a new line at startX, moved down by the font's line height (its first byte). | Its name | Matched C |
| `0x8000B278` | [fontDrawChar](../src/gfx/font/fontDrawChar.c "[[fontDrawChar]]") | Draws one character at (x, y) and returns its advance width; char 0 is a space, and glyphs with a texture pointer are drawn through func_800C8780. | Its name | Matched C |
| `0x8000B2F4` | [fontDrawString](../src/gfx/font/fontDrawString.c "[[fontDrawString]]") | Draws a zero-terminated string at (x, y) one glyph at a time, advancing the pen position by each glyph's width. | Its name | Matched C |
| `0x8000B398` | [fontDrawTextCentered](../src/code_80006250/fontDrawTextCentered.c "[[fontDrawTextCentered]]") | Draws a string centred horizontally on a 320-pixel line at height y. | Its name | Matched C |
| `0x8000B45C` | [fontDrawGlyph](../src/gfx/font/fontDrawGlyph.c "[[fontDrawGlyph]]") | Draws glyph glyphIndex of the font at (x, y) when it has an image and returns the glyph's advance width (index 0 is the space character). | Its name | Matched C |
| `0x800189E0` | [osSpTaskLoad](../src/gfx/task/osSpTaskLoad.c "[[osSpTaskLoad]]") | Copies an RSP task into the work block, converts its pointers to physical addresses, and boots the RSP microcode. A yielded task (flags bit 0) is restarted from its saved yield data. | Filed in gfx/task | Matched C |
| `0x80018BEC` | [osSpTaskStartGo](../src/gfx/task/osSpTaskStartGo.c "[[osSpTaskStartGo]]") | Starts the RSP: waits until it is no longer halted or busy, then writes 0x125 to SP_STATUS. | Filed in gfx/task | Matched C |
| `0x80018C20` | [\_\_osSpDeviceBusy](../src/gfx/task/__osSpDeviceBusy.c "[[__osSpDeviceBusy]]") | Returns 1 while any of the SP status busy bits (mask 0x1C) is set, else 0. | Filed in gfx/task | Matched C |
| `0x80018C40` | [\_\_osSpSetStatus](../src/gfx/task/__osSpSetStatus.c "[[__osSpSetStatus]]") | Writes the RSP status register (SP_STATUS at 0xA4040010) to control the RSP. | Filed in gfx/task | Matched C |
| `0x80018C50` | [\_\_osSpSetPc](../src/gfx/task/__osSpSetPc.c "[[__osSpSetPc]]") | Sets the RSP program counter (SP_PC) to pc, but only while the RSP is halted (SP_STATUS bit 0); returns -1 otherwise. | Filed in gfx/task | Matched C |
| `0x80018C80` | [\_\_osSpRawStartDma](../src/gfx/task/__osSpRawStartDma.c "[[__osSpRawStartDma]]") | Starts a raw RSP DMA between SP memory and RDRAM. direction 0 uses the read length register (RDRAM to SP), otherwise the write one. Returns -1 if the DMA engine is busy. | Filed in gfx/task | Matched C |
| `0x80018D80` | [spSetSignalStatus](../src/gfx/task/spSetSignalStatus.c "[[spSetSignalStatus]]") | Writes the SP status word with 0x400 set, via __osSpSetStatus; the caller sets bit 0x10 in its flag byte first. | Filed in gfx/task | Matched C |
| `0x80018DA0` | [osSpTaskYielded](../src/gfx/task/osSpTaskYielded.c "[[osSpTaskYielded]]") | Reads SP status. If the task yielded (bit 0x80), copies the signal bit (bit 8) into bit 0 of the task flags at +4 and clears bit 1. Returns the signal bit. | Filed in gfx/task | Matched C |
| `0x80018DF0` | [spReadStatus](../src/gfx/task/spReadStatus.c "[[spReadStatus]]") | Returns the current RSP status register (SP_STATUS at 0xA4040010). | Filed in gfx/task | Matched C |
| `0x80018E00` | [viGetCurrentLine](../src/gfx/vi/viGetCurrentLine.c "[[viGetCurrentLine]]") | Returns the video interface's current scanline (VI_CURRENT at 0xA4400010). | Filed in gfx/vi | Matched C |
| `0x80018E50` | [\_\_osViInit](../src/gfx/vi/__osViInit.c "[[__osViInit]]") | Clears the two VI context slots, selects the mode table for the TV type, and resets the VI controller. | Filed in gfx/vi | Matched C |
| `0x80018F60` | [osCreateViManager](../src/gfx/vi/osCreateViManager.c "[[osCreateViManager]]") | Starts the VI manager thread at priority pri, handling retrace and counter events; no-op if already running. | Filed in gfx/vi | Matched C |
| `0x800190F8` | [viMgrMain](../src/gfx/vi/viMgrMain.c "[[viMgrMain]]") | VI manager thread: waits on the retrace queue, applies the VI context each frame, posts the retrace message every few frames and tracks frame counts. | Filed in gfx/vi | Matched C |
| `0x800192B0` | [viGetNextContext](../src/gfx/vi/viGetNextContext.c "[[viGetNextContext]]") | Returns the libultra VI manager's next pending context (__osViNext). | Filed in gfx/vi | Matched C |
| `0x80019320` | [osViSetMode](../src/gfx/vi/osViSetMode.c "[[osViSetMode]]") | Makes mode the current VI mode: stores it in the VI context, flags the context for update, copies the mode's control word into it, and restores the interrupt state. | Filed in gfx/vi | Matched C |
| `0x80019370` | [osViSetSpecialFeatures](../src/gfx/vi/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]") | Turns VI special features on or off in the current VI context's control word, then marks the context as changed, with interrupts disabled during the edit. | Filed in gfx/vi | Matched C |
| `0x800194E0` | [osViSetYScale](../src/gfx/vi/osViSetYScale.c "[[osViSetYScale]]") | Sets the Y scale (+0x24) of the current VI context and turns on scaling (bit 0x4 of the control word at +0), with interrupts disabled. | Filed in gfx/vi | Matched C |
| `0x80019530` | [osViSwapBuffer](../src/gfx/vi/osViSwapBuffer.c "[[osViSwapBuffer]]") | Points the current VI context at a new framebuffer (+4) and sets bit 0x10 of its control word, with interrupts masked meanwhile. | Filed in gfx/vi | Matched C |
| `0x80019580` | [\_\_osViSwapContext](../src/gfx/vi/__osViSwapContext.c "[[__osViSwapContext]]") | Makes the next queued VI context current: reprograms the VI registers from the new context's mode and field settings, then swaps the current/next context pointers. | Filed in gfx/vi | Matched C |
| `0x80019870` | [osViBlack](../src/gfx/vi/osViBlack.c "[[osViBlack]]") | Sets or clears the VI blank bit in the current VI control word, with interrupts disabled. | Filed in gfx/vi | Matched C |
| `0x800C5580` | [encodeFontString](../src/gfx/font/encodeFontString.c "[[encodeFontString]]") | Converts the NUL-terminated string src into font glyph indices written to dst (also NUL-terminated); a character missing from gFontCharMap raises the font-code error. | Filed in gfx/font | Matched C |
| `0x800C5B4C` | [drawModelInstance](../src/program_800B82B0_0_80CEE0/drawModelInstance.c "[[drawModelInstance]]") | Draws one model instance at (x, y, z) with the given parent matrix, model index and base scale. sizeStep 6 hides it; other steps shrink the model. While the fade flag is set, the step comes from the fade alpha instead. Appends the matrix load, texture and display list commands to gDisplayListPtr. | Its name | Matched C |
| `0x800C5D20` | [drawMenuItemModel](../src/program_800B82B0_0_80CEE0/drawMenuItemModel.c "[[drawMenuItemModel]]") | Draws one menu item model at x, y, z with an optional parent matrix. renderMode picks the blend setup (0 lit, 1 blinking, 2 additive). fadeStep 6 hides the model. | Its name | Matched C |
| `0x800C60A8` | [upkFixupBuffer](../src/program_800B82B0_0_80CEE0/upkFixupBuffer.c "[[upkFixupBuffer]]") | Fixes up a loaded UPK buffer in place. The header words hold offsets from the buffer start, so each one gets the base address added. The relocation list at word 1 is applied first. Then the display list commands that load a texture (0xB900031D) are scanned, and each texture address is stored in the table with its texture index. The number of entries goes in word 3. | Its description | Matched C |
| `0x800C67BC` | [drawFadedTextureStrip](../src/program_800B82B0_0_80CEE0/drawFadedTextureStrip.c "[[drawFadedTextureStrip]]") | Draws a textured strip with fade alpha. Long strips are split into chunks so each one fits the RDP tile limit. | Its name | Matched C |
| `0x800C6B0C` | [drawTextureRect](../src/gfx/sprite/drawTextureRect.c "[[drawTextureRect]]") | Draw a clipped textured rectangle | Its name | Matched C |
| `0x800C7790` | [gfxBeginFrame](../src/program_800B82B0_0_80CEE0/gfxBeginFrame.c "[[gfxBeginFrame]]") | Starts a frame. Resets the strip cursor and draw counters, points the display list, RDP list, draw list and frame buffer at the set for the current matrix buffer, then writes each list's opening state commands. | Its name | Matched C |
| `0x800C7A2C` | [spriteDrawQueueFlush](../src/program_800B82B0_0_80CEE0/spriteDrawQueueFlush.c "[[spriteDrawQueueFlush]]") | Writes the queued 2D sprites (gDrawQueue) into the draw display list as textured rectangles, then closes the list and links back to the main RDP command buffer. | Its name | Matched C |
| `0x800C82EC` | [queueSpriteDraw](../src/gfx/sprite/queueSpriteDraw.c "[[queueSpriteDraw]]") | Appends one sprite to gDrawQueue. Drops it with a warning when the queue is full. | Its name | Matched C |
| `0x800C8418` | [drawFontTextFaded](../src/program_800B82B0_0_80CEE0/drawFontTextFaded.c "[[drawFontTextFaded]]") | Draws a newline-separated string with the global fade applied to its alpha; when the scene flag bit 8 is set it draws a doubled, offset copy and dims the alpha. | Its name | Matched C |
| `0x800C8684` | [drawFontChar](../src/gfx/font/drawFontChar.c "[[drawFontChar]]") | Draws one font character at (x, y) with the given colour and returns its advance width; char 0 returns the font's space advance. | Its name | Matched C |
| `0x800C8734` | [objectSetupTransform](../src/program_800B82B0_0_80CEE0/objectSetupTransform.c "[[objectSetupTransform]]") | Builds the object's rotation, translation and scale matrix, loads it into the display list, and first emits a reset command if a previous matrix is still pending. | Its description | Matched C |
| `0x800C88B0` | [drawFontGlyph](../src/program_800B82B0_0_80CEE0/drawFontGlyph.c "[[drawFontGlyph]]") | Draws one glyph of a font as a textured quad: four vertices into the frame buffer, then the RDP texture and rect commands. | Its name | Matched C |
| `0x800C8BE0` | [drawFadingText](../src/program_800B82B0_0_80CEE0/drawFadingText.c "[[drawFadingText]]") | Draws a string in the given font, one glyph at a time, wrapping on newline. The colour alpha is reduced by the global fade; when the scene is in blend mode the glyphs are drawn twice, offset left and right, as a soft shadow. | Its name | Matched C |
| `0x800C8EA4` | [fontStringWidth](../src/gfx/font/fontStringWidth.c "[[fontStringWidth]]") | Returns the pixel width of a string: the sum of each glyph's advance plus one, stopping at the newline or terminator. | Filed in gfx/font | Matched C |
| `0x800C94A0` | [drawTextList](../src/program_800B82B0_0_80CEE0/drawTextList.c "[[drawTextList]]") | Draw a list of text entries | Its name | Matched C |
| `0x800C993C` | [drawMenuItemList](../src/program_800B82B0_0_80CEE0/drawMenuItemList.c "[[drawMenuItemList]]") |  | Its name | Matched C |
| `0x800C9CE0` | [menuDrawSpinningModel](../src/program_800B82B0_0_80CEE0/menuDrawSpinningModel.c "[[menuDrawSpinningModel]]") | Draws the spinning model on the menu. While the state flag 8 is clear the scale fades out, and the frame ends early once it reaches zero. With the flag set it fades in to full size. The angle advances by gSpinSpeed each frame and wraps at 360 degrees. Appends the matrix and display list commands. | Its name | Matched C |
| `0x800C9E94` | [textureScrollUpdate](../src/program_800B82B0_0_80CEE0/textureScrollUpdate.c "[[textureScrollUpdate]]") | Advances the texture scroll phase, writes scrolled S coordinates into the current vertex buffer, and queues that buffer and the scroll sub-display-list. | Its name | Matched C |
| `0x800CA98C` | [sceneMenuLoop](../src/program_800B82B0_0_80CEE0/sceneMenuLoop.c "[[sceneMenuLoop]]") |  | Calls guPerspective | Matched C |
| `0x800CAC18` | [sceneRunMenuFrames](../src/program_800B82B0_0_80CEE0/sceneRunMenuFrames.c "[[sceneRunMenuFrames]]") | Scene/menu draw loop: while the scene is not in its ready state, builds the display list for one frame (fade, blend, lights, menu text and items) and advances the frame counter. | Its description | Matched C |
| `0x800CB270` | [drawFadeOverlay](../src/gfx/sprite/drawFadeOverlay.c "[[drawFadeOverlay]]") | Draws the 320x96 fade band at the top of the screen, with opacity set by gFadeProgress, then advances the transition; when the transition reaches state 0x12 it sets the done flags. | Its name | Matched C |
| `0x800CB70C` | [scenePlayerSelectUpdate](../src/program_800B82B0_0_80CEE0/scenePlayerSelectUpdate.c "[[scenePlayerSelectUpdate]]") | Per-frame player select screen: handles the prev/next slot picks and select for each player, plays feedback, advances to the next player or leaves to the next menu, and spins the model. | Calls guRotateRPYF | Matched C |
| `0x800CC7E0` | [drawMenuCell](../src/program_800B82B0_0_80CEE0/drawMenuCell.c "[[drawMenuCell]]") |  | Its name | Matched C |
| `0x800CCBDC` | [menuDrawFadingCells](../src/program_800B82B0_0_80CEE0/menuDrawFadingCells.c "[[menuDrawFadingCells]]") | Fades menu grid cells in: each cell that is not yet drawn and has a fade level above zero steps its level down by 10, sets its render mode from its slot state, and draws its model. Levels too low to step are cleared. | Its name | Matched C |
| `0x800CCEBC` | [missionBriefingFrame](../src/program_800B82B0_0_80CEE0/missionBriefingFrame.c "[[missionBriefingFrame]]") | One frame of the mission briefing screen: spins the carousel, draws the mission cells and title/status text, and moves the cursor or activates the selected item. | Its description | Matched C |
| `0x800CE484` | [menuTransitionUpdate](../src/program_800B82B0_0_80CEE0/menuTransitionUpdate.c "[[menuTransitionUpdate]]") | Runs one frame of the menu fade transition. While the timer is running it counts down (skipped while the scene is held on a reset). When it runs out, the final step starts the scene transition or opens gTransitionEndMenu, and an intermediate step opens gFallbackMenuRecord. Then draws the fade overlay. | Its description | Matched C |
| `0x800CE6AC` | [updateMenuList](../src/game/menu/updateMenuList.c "[[updateMenuList]]") | Update the selected menu list item | Calls guRotateRPYF | Matched C |
| `0x800CEFD0` | [cspDrawInfoLines](../src/program_800B82B0_0_80CEE0/cspDrawInfoLines.c "[[cspDrawInfoLines]]") | Draws one info page on the CSP screen. Each line has a title, drawn right aligned to x 0xAA with " - " after it, and the text, drawn from x 0xAA. Lines start at y 0x4B and step down by the font height. | Its name | Matched C |
| `0x800D14D0` | [frameBuffersInit](../src/gfx/frame/frameBuffersInit.c "[[frameBuffersInit]]") | Sets up the frame-sync message queue and points the two frame buffer records at a 16-byte aligned allocation, the second buffer 0x10000 bytes after the first. | Filed in gfx/frame | Matched C |
| `0x800D1538` | [frameDisplayListBegin](../src/program_800B82B0_0_80CEE0/frameDisplayListBegin.c "[[frameDisplayListBegin]]") | Starts the display list for the current frame buffer and writes its opening commands: two state words, the framebuffer address, and a pipe sync. | Its description | Matched C |
| `0x800D15E8` | [rasterBarDraw](../src/program_800B82B0_0_80CEE0/rasterBarDraw.c "[[rasterBarDraw]]") | Paints one 320-pixel crash raster bar row in both crash framebuffers for the current VI scanline, using the r/g/b colour; does nothing unless gRasterBarEnabled is set. | Its name | Matched C |
| `0x800D16B0` | [gfxSubmitFrame](../src/program_800B82B0_0_80CEE0/gfxSubmitFrame.c "[[gfxSubmitFrame]]") |  | Its name | Matched C |
| `0x800D18C4` | [gfxEndFrame](../src/gfx/frame/gfxEndFrame.c "[[gfxEndFrame]]") | Ends the frame: waits for the frame-sync message (unless skipFrameSync is set), draws raster bars around the wait when enabled, submits the frame's tasks, and flips the active frame buffer. | Its name | Matched C |
| `0x800E3374` | [DrawHelper](../src/program_800B82B0_1_8F370C/DrawHelper.c "[[DrawHelper]]") |  | Its name | Matched C |
| `0x800FEC0C` | `func_800FEC0C_program_800B82B0_1` |  | Calls guRotateRPYF | Not matched yet |
| `0x800FEEF0` | `func_800FEEF0_program_800B82B0_1` |  | Calls guRotateRPYF | Not matched yet |
| `0x800FF7C4` | `func_800FF7C4_program_800B82B0_1` |  | Calls guRotateRPYF | Not matched yet |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x8000C750` | `guLookAt` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Builds a fixed-point viewing matrix from an eye position, look-at point and up vector. | Exact bytes |
| `0x8000D0B0` | `guPerspective` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Builds a fixed-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Exact bytes |
| `0x8000D280` | [guRotateRPYF](../progress/src/guRotateRPYF.c "[[guRotateRPYF]]") | libultra | Builds a floating-point rotation matrix from roll, pitch and yaw angles. | Its name |
| `0x8000D408` | `guRotateRPY` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Builds a fixed-point rotation matrix from roll, pitch and yaw angles. | Exact bytes |
| `0x80018E10` | `osViGetCurrentMode` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Returns the type number of the current VI mode. | Exact bytes |
| `0x800192C0` | [osViSetEvent](../src/gfx/vi/osViSetEvent.c "[[osViSetEvent]]") | libultra | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Its name |
