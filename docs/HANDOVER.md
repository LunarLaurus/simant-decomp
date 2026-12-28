# Handover, 2026-12-28

Decomp work is paused at the maintainer's call while the tooling catches up. The aim of 100 percent is not reached.

## Where `SIMANTW.EXE` stands

- 729 of 1,137 functions read `SAME` (685 C, 44 assembly): 77,174 of 316,647 bytes, 24.4 percent.
- 408 are open. 403 of them have a source in `src/simantw/` that is not a match.
- The patched gate is the acceptance gate (maintainer's decision). The released gate accepts fewer: see the `kit:` line
  of the last regression in this file.

## Last regression

- Patched gate, C: `685 functions: 685 SAME, 0 DIFFERENT, 0 refused, 0 compile failed, 5473 resolved references, 0 masked`
- Patched gate, assembly: `44 functions: 44 SAME, 0 DIFFERENT, 0 refused, 0 compile failed, 169 resolved references, 0 masked`
- `kit:` the released gate, C: `625 functions: 614 SAME, 11 DIFFERENT, 0 refused, 0 compile failed, 4372 resolved references, 0 masked`

So 71 C matches need the patched gate: 60 declare based externs, which were left out of the released run, and 11 it
reads `DIFFERENT`. All 44 assembly matches need patches too (0036 to 0038).

## Patched Reddington

56 patches in `reddington/patches/`, on Reddington v0.98.0. On 2026-12-28 they applied to a clean v0.98.0 with
`git am` and `go test ./...` passed. None has been pushed or proposed upstream. `reddington/GAPS.md` says what each
one is for.

```sh
git -C <reddington clone> checkout -b simant v0.98.0
git -C <reddington clone> am <this repo>/reddington/patches/*.patch
CGO_ENABLED=0 go build -o gate-patched ./cmd/reddington-x86gate
```

## Tooling work that would unblock the most

In this order. The first two are in `reddington/GAPS.md` with their evidence.

1. `search` compiles every single change of a draft before it goes random.
2. `search` stops ranking removed code as nearer.
3. Better first drafts from `adopt16`: far tables were read as pointer walks, and types are often lost. A draft this far
   off rarely converges.
4. The four tile copiers (`XferTileColor`, `XferLifeTileColor`, `XferTileMono`, `XferLifeTileMono`) need a MASM 6
   profile. They are not MASM 5.10 output and not C 7.0 inline assembly. No MASM 6 was available.

## Nearest open functions

| function | distance in its source |
|---|---|
| `win_RectFillOutline` | order=1 size=2 bytes=23 |
| `AddWater` | order=2 size=0 bytes=1 |
| `IsItHole` | order=2 size=0 bytes=1 |
| `IsNotObstacle` | order=2 size=0 bytes=33 |
| `DrawColonyBars` | order=2 size=0 bytes=178 |
| `IncFoodHere` | order=4 size=0 bytes=4 |
| `GetEnterDirB` | order=4 size=0 bytes=5 |
| `GetEnterDirR` | order=4 size=0 bytes=5 |
| `hanim_HideObject` | order=4 size=0 bytes=8 |
| `hanim_ShowObject` | order=4 size=0 bytes=8 |

The distances are those written in each source and were not measured again for this file.
`GetEnterDirB` and `GetEnterDirR` are siblings of `GetExitDirB` and `GetExitDirR`, which matched once the map value
was read into a local: try that first.

## The unattended loop

It ran from a script outside this repository, which holds local paths. One cycle:

1. Take the open sources here, then fresh `adopt16` drafts (plain and `--learn`), `basedon` and `twins`.
2. `search --tries 120` over all of them with `/Ox /Ow`, `/Oxaz`, `/Oswg` and `/Os` as further switches.
3. `nearmiss` over every search folder, then `search` again on what came closest.
4. Copy anything `SAME` aside; gate it again with the repository's list before counting it.

## Needed to resume

The maintainer supplies the program, `SIMANTW.SYM`, C 7.0 and `LIBW.LIB`. Assembly functions also need MASM 5.10.
Ghidra's decompiled C is regenerated locally and is never committed. Read `AGENTS.md` first.
