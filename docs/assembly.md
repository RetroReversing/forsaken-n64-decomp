# Assembly

What wasn't written in C, and why it's thought so.

## Reasons

Code of the game itself that no C is expected to give. SDK routines are on their own page.

| Why | Functions |
| --- | --- |
| uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | 8: `func_8000A1A0`, `func_8000A204`, `func_8000A3E0`, `func_8000A528`, `func_8000A54C`, … |
| uses add (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | 2: `func_8000A4EC`, `func_800F5A60_program_800B82B0_1` |
| reads v0 before setting it: compiled code gets its arguments in a0-a3 | 2: `func_800D8684_program_800B82B0_1`, `func_800E3F44_program_800B82B0_1` |
| uses the cache instruction (cache): a cache-maintenance routine, written in assembly; C has no way to emit it | 1: `func_80008368` |
| uses sub (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | 1: `func_8000A4B8` |
| uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | 1: `func_8000DBE0` |
| writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | 1: `func_8000E154` |
| reads t1 before setting it: compiled code gets its arguments in a0-a3 | 1: `func_800D27B8_program_800B82B0_1` |
| a leaf function that starts in $t0 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | 1: `func_800E58A0_program_800B82B0_1` |
| a leaf function that starts in $t1 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | 1: `func_80104EA8_program_800B82B0_1` |

## Functions set aside

| Address | Function | Size | Why | Decided by |
| --- | --- | --- | --- | --- |
| `0x80008368` | `func_80008368` | 340 bytes | uses the cache instruction (cache): a cache-maintenance routine, written in assembly; C has no way to emit it | Its instructions or the project's files |
| `0x8000A1A0` | `func_8000A1A0` | 100 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x8000A204` | `func_8000A204` | 476 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x8000A3E0` | `func_8000A3E0` | 216 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x8000A4B8` | `func_8000A4B8` | 52 bytes | uses sub (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | Its instructions or the project's files |
| `0x8000A4EC` | `func_8000A4EC` | 60 bytes | uses add (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | Its instructions or the project's files |
| `0x8000A528` | `func_8000A528` | 36 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x8000A54C` | `func_8000A54C` | 384 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x8000A6CC` | `func_8000A6CC` | 36 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x8000A6F0` | `func_8000A6F0` | 172 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x8000A79C` | `func_8000A79C` | 1,524 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x8000DBE0` | `func_8000DBE0` | 1,396 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8000E154` | `func_8000E154` | 240 bytes | writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | Its instructions or the project's files |
| `0x800D27B8` | `func_800D27B8_program_800B82B0_1` | 2,048 bytes | reads t1 before setting it: compiled code gets its arguments in a0-a3 | Its instructions or the project's files |
| `0x800D8684` | `func_800D8684_program_800B82B0_1` | 16 bytes | reads v0 before setting it: compiled code gets its arguments in a0-a3 | Its instructions or the project's files |
| `0x800E3F44` | `func_800E3F44_program_800B82B0_1` | 404 bytes | reads v0 before setting it: compiled code gets its arguments in a0-a3 | Its instructions or the project's files |
| `0x800E58A0` | `func_800E58A0_program_800B82B0_1` | 80 bytes | a leaf function that starts in $t0 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | Its instructions or the project's files |
| `0x800F5A60` | `func_800F5A60_program_800B82B0_1` | 96 bytes | uses add (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | Its instructions or the project's files |
| `0x80104EA8` | `func_80104EA8_program_800B82B0_1` | 16 bytes | a leaf function that starts in $t1 and never writes $v0/$v1: compilers take $v0/$v1 and the argument registers first (IDO $t6), so this is hand-written assembly | Its instructions or the project's files |

## Matched with inline assembly

C except for a few instructions no C gives.

None.
