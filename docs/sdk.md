# SDK and libraries

The code this game didn't write itself.

## Libraries by their code

Code that came with the console's SDK or another library, not written for this game.

| Library | Version | Functions | Code |
| --- | --- | --- | --- |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 23: `guLookAt`, `guPerspective`, `guRotateRPY`, `osGetTime`, `osStopThread`, … | 6,920 bytes |
| decompals/ultralib e24c836796df |  | 10: `__CSPVoiceHandler`, `__CSPPostNextSeqEvent`, `__CSPHandleNextSeqEvent`, `__seqpVoiceHandler`, `__postNextSeqEvent`, … | 8,920 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0L | 7: `__osRestoreInt`, `osGetCount`, `func_8000E990`, `func_8000E9B0`, `func_8000EA40`, … | 352 bytes |
| libultra |  | 3: [guRotateRPYF](../progress/src/guRotateRPYF.c "[[guRotateRPYF]]"), `__osDispatchThread`, [osViSetEvent](../src/gfx/vi/osViSetEvent.c "[[osViSetEvent]]") | 872 bytes |
| libultra 2.0D |  | 3: `__osEnqueueAndYield`, `osSetIntMask`, `osInitialize` | 952 bytes |
| libultra C library | libultra 2.0J–2.0L | 3: `func_800133BC`, `func_800143A0`, `func_80020970` | 380 bytes |
| libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 |  | 2: `__CSPHandleMIDIMsg`, `osCreatePiManager` | 2,580 bytes |
| libultra handwritten assembly | libultra 2.0H–2.0L | 1: `func_8000CAE0` | 8 bytes |
| libultra handwritten assembly | scheduled data cache invalidation | 1: `osInvalDCache` | 176 bytes |
| libultra handwritten assembly | scheduled instruction cache invalidation | 1: `osInvalICache` | 116 bytes |
| libultra handwritten assembly | whole data cache writeback | 1: `func_8000DAB0` | 40 bytes |
| libultra handwritten assembly | scheduler priority enqueue | 1: `__osEnqueueThread` | 72 bytes |
| libultra handwritten assembly | scheduler queue pop | 1: `__osPopThread` | 16 bytes |
| libultra handwritten assembly | libultra 2.0I | 1: `__osDisableInt` | 32 bytes |
| libultra handwritten assembly | scheduled data cache writeback | 1: `osWritebackDCache` | 116 bytes |
| libultra handwritten assembly | overlap-aware scheduled copy | 1: `bcopy` | 796 bytes |
| libultra handwritten assembly | period and modern GNU assemblers | 1: `bzero` | 160 bytes |
| libc |  | 1: [lldiv](../src/libc/lldiv.c "[[lldiv]]") | 308 bytes |

## Libraries that name themselves

Found by the version or copyright line they leave in the game. That proves the library is linked, not which functions are its.

None recognised.

## Library functions

| Address | Function | SDK name | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- | --- |
| `0x8000C750` | `guLookAt` | `guLookAt` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Builds a fixed-point viewing matrix from an eye position, look-at point and up vector. | Exact bytes |
| `0x8000CAE0` | `func_8000CAE0` | `sqrtf` | libultra handwritten assembly |  | Exact bytes |
| `0x8000D0B0` | `guPerspective` | `guPerspective` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Builds a fixed-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Exact bytes |
| `0x8000D280` | [guRotateRPYF](../progress/src/guRotateRPYF.c "[[guRotateRPYF]]") | `guRotateRPYF` | libultra | Builds a floating-point rotation matrix from roll, pitch and yaw angles. | Its name |
| `0x8000D408` | `guRotateRPY` | `guRotateRPY` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Builds a fixed-point rotation matrix from roll, pitch and yaw angles. | Exact bytes |
| `0x8000D920` | `osInvalDCache` | `osInvalDCache` | libultra handwritten assembly | Invalidates the data cache lines covering a memory range, discarding their contents, typically before reading DMA'd data. | Exact bytes |
| `0x8000D9D0` | `osInvalICache` | `osInvalICache` | libultra handwritten assembly | Invalidates the instruction cache lines covering a memory range, used after loading code. | Exact bytes |
| `0x8000DAB0` | `func_8000DAB0` | `osWritebackDCacheAll` | libultra handwritten assembly |  | Exact bytes |
| `0x8000E244` | `__osEnqueueAndYield` | `__osEnqueueAndYield` | libultra 2.0D | Saves the running thread's context, queues it and dispatches the next thread. | Exact bytes |
| `0x8000E34C` | `__osEnqueueThread` | `__osEnqueueThread` | libultra handwritten assembly | Inserts a thread into a queue ordered by priority. | Exact bytes |
| `0x8000E394` | `__osPopThread` | `__osPopThread` | libultra handwritten assembly |  | Exact bytes |
| `0x8000E3A4` | `__osDispatchThread` | `__osDispatchThread` | libultra | Restores the highest-priority ready thread's context and resumes it. | Its name |
| `0x8000E530` | `__osDisableInt` | `__osDisableInt` | libultra handwritten assembly | Disables interrupts and returns the previous interrupt state. | Exact bytes |
| `0x8000E550` | `__osRestoreInt` | `__osRestoreInt` | libultra handwritten assembly |  | Exact bytes |
| `0x8000E570` | `osSetIntMask` | `osSetIntMask` | libultra 2.0D | Sets the CPU and RCP interrupt mask; returns the previous mask. | Exact bytes |
| `0x8000E6E0` | `osGetTime` | `osGetTime` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Returns the 64-bit system time in CPU count ticks since the clock was last set. | Exact bytes |
| `0x8000E770` | `osGetCount` | `osGetCount` | libultra handwritten assembly |  | Exact bytes |
| `0x8000E780` | `osInitialize` | `osInitialize` | libultra 2.0D | Boot-time OS initialisation: sets up exception vectors, the FPU, PI access and boot globals such as osTvType and osMemSize. | Exact bytes |
| `0x8000E990` | `func_8000E990` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x8000E9B0` | `func_8000E9B0` | `__osSetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x8000E9C0` | `osWritebackDCache` | `osWritebackDCache` | libultra handwritten assembly | Writes dirty data cache lines covering a memory range back to RDRAM, typically before a DMA reads it. | Exact bytes |
| `0x8000EA40` | `func_8000EA40` | `osMapTLBRdb` | libultra handwritten assembly |  | Exact bytes |
| `0x8000EF50` | `osStopThread` | `osStopThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Stops a thread, removing it from its queue until osStartThread restarts it. | Exact bytes |
| `0x8000F050` | `__osTimerServicesInit` | `__osTimerServicesInit` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises the timer list and counters at boot. | Exact bytes |
| `0x8000F350` | `__osSetCompare` | `__osSetCompare` | libultra handwritten assembly |  | Exact bytes |
| `0x8000F3C0` | `__osProbeTLB` | `__osProbeTLB` | libultra handwritten assembly | Looks up a virtual address in the TLB and returns its physical address, or -1. | Exact bytes |
| `0x8000FB20` | `__alCSeqGetTrackEvent` | `__alCSeqGetTrackEvent` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Reads and decodes the next event from one track of a compressed MIDI sequence. | Exact bytes |
| `0x8000FEB4` | `alCSeqNewMarker` | `alCSeqNewMarker` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Fills in a marker for a given tick position in a compact (type 1) MIDI sequence, for looping or seeking. | Exact bytes |
| `0x800105C0` | `alEvtqFlush` | `alEvtqFlush` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Removes all events from an event queue. | Exact bytes |
| `0x80010830` | `alCSPNew` | `alCSPNew` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises a compact sequence player from a configuration and attaches it to the synthesizer as a client. | Exact bytes |
| `0x800109A0` | `__CSPVoiceHandler` | `__CSPVoiceHandler` | decompals/ultralib e24c836796df | The compact sequence player's main handler, called by the synthesizer to process its queued events each audio frame. | Exact bytes |
| `0x80010ED4` | `__CSPPostNextSeqEvent` | `__CSPPostNextSeqEvent` | decompals/ultralib e24c836796df | Schedules the compact sequence player's next sequence event on its event queue at the right delta time. | Exact bytes |
| `0x80010F48` | `__CSPHandleNextSeqEvent` | `__CSPHandleNextSeqEvent` | decompals/ultralib e24c836796df | Reads the next event from the compressed sequence and dispatches it for the compact sequence player. | Exact bytes |
| `0x80011074` | `__CSPHandleMIDIMsg` | `__CSPHandleMIDIMsg` | libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 | Handles one MIDI channel message (note on/off, program change, controllers, pitch bend) for the compact sequence player. | Exact bytes |
| `0x80011B60` | `alSeqpNew` | `alSeqpNew` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises a sequence player from a configuration and attaches it to the synthesizer as a client. | Exact bytes |
| `0x80011CE4` | `__seqpVoiceHandler` | `__seqpVoiceHandler` | decompals/ultralib e24c836796df | Sequence player callback that processes due events (MIDI, tempo, notes) and returns the time to the next one. | Exact bytes |
| `0x80012224` | `__postNextSeqEvent` | `__postNextSeqEvent` | decompals/ultralib e24c836796df | Schedules the sequence player's next sequence event. | Exact bytes |
| `0x800122F4` | `__handleNextSeqEvent` | `__handleNextSeqEvent` | decompals/ultralib e24c836796df | Reads the next MIDI event and dispatches it for the sequence player. | Exact bytes |
| `0x80012478` | `__handleMIDIMsg` | `__handleMIDIMsg` | decompals/ultralib e24c836796df | Handles one MIDI channel message (note on/off, program change, controllers, pitch bend) for the sequence player. | Exact bytes |
| `0x80013068` | `__seqpReleaseVoice` | `__seqpReleaseVoice` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sequence player helper: puts a voice into release, starting its envelope decay and scheduling its end. | Exact bytes |
| `0x800133BC` | `func_800133BC` | `__initChanState` | libultra C library |  | Exact bytes |
| `0x80013B90` | `alSndpNew` | `alSndpNew` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises a sound player for playing individual sound effects and adds it to the synthesizer as a client. | Exact bytes |
| `0x80013CB8` | `_sndpVoiceHandler` | `_sndpVoiceHandler` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sound player callback that processes due sound events and returns the time to the next. | Exact bytes |
| `0x80013D3C` | `_handleEvent` | `_handleEvent` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Synthesizer helper: applies one queued voice event (start, stop, pitch, volume, pan) to a physical voice. | Exact bytes |
| `0x800143A0` | `func_800143A0` | `alSndpDeallocate` | libultra C library |  | Exact bytes |
| `0x80014400` | `alSndpPlay` | `alSndpPlay` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Starts playing the sound player's current target sound. | Exact bytes |
| `0x80014460` | `alSndpStop` | `alSndpStop` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Stops the sound player's current target sound. | Exact bytes |
| `0x800144D0` | `alSndpSetPitch` | `alSndpSetPitch` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the pitch ratio of the sound player's current target sound. | Exact bytes |
| `0x80014520` | `alSndpSetVol` | `alSndpSetVol` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the volume of the sound player's current target sound. | Exact bytes |
| `0x80014570` | `alSndpSetPan` | `alSndpSetPan` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the stereo pan of the sound player's current target sound. | Exact bytes |
| `0x800145C0` | `alSndpSetFXMix` | `alSndpSetFXMix` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the effects (wet/dry) mix of the sound player's current target sound. | Exact bytes |
| `0x80018370` | `alSynStartVoiceParams` | `alSynStartVoiceParams` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Starts a synthesizer voice playing a wavetable with its pitch, volume, pan and FX mix set in one call. | Exact bytes |
| `0x80018E10` | `osViGetCurrentMode` | `osViGetCurrentMode` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Returns the type number of the current VI mode. | Exact bytes |
| `0x800192C0` | [osViSetEvent](../src/gfx/vi/osViSetEvent.c "[[osViSetEvent]]") | `osViSetEvent` | libultra | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Its name |
| `0x8001E0A0` | `osCreatePiManager` | `osCreatePiManager` | libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 | Creates and starts the PI manager thread that serialises cartridge DMA and I/O requests sent to its command queue. | Exact bytes |
| `0x8001F810` | `bcopy` | `bcopy` | libultra handwritten assembly | Copies a block of bytes from source to destination, handling overlapping buffers. | Exact bytes |
| `0x8001FB30` | `bzero` | `bzero` | libultra handwritten assembly | Sets a block of memory of the given length to zero. | Exact bytes |
| `0x8001FCF0` | `_Printf` | `_Printf` | decompals/ultralib e24c836796df | The core formatter behind sprintf and osSyncPrintf: parses the format string and passes output through a callback. | Exact bytes |
| `0x80020720` | `_Litob` | `_Litob` | decompals/ultralib e24c836796df | Converts an integer to text in decimal, octal or hex for printf's %d, %o, %u, %x and %X conversions. | Exact bytes |
| `0x80020970` | `func_80020970` | `ldiv` | libultra C library |  | Exact bytes |
| `0x800209F4` | [lldiv](../src/libc/lldiv.c "[[lldiv]]") | `lldiv` | libc | Divides two long longs, returning the quotient and remainder in an lldiv_t. | Its name |
| `0x80020B30` | `_Ldtob` | `_Ldtob` | decompals/ultralib e24c836796df | Converts a floating-point value to text for printf's %e, %f and %g conversions. | Exact bytes |
