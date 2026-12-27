# Reddington gaps

Gate: Reddington 0.92.0, from the kit `cloud-sa-msc7-r`. Patches are in `reddington/patches/`. Lines marked "patched
gate" come from a gate built from a clone with the patch; they are not scores.

## 6:034a and 6:48f8: a DS-relative access after DS was loaded with another segment is refused

- Gate lines:
  - `DIFFERENT byte 43 (6:0375): _FlyAwayB is in segment 9, but this access goes through DS, which holds DGROUP (segment 10)`
    (`ClrModePop`)
  - `DIFFERENT byte 19 (6:490b): _EatCountB is in segment 9, but this access goes through DS, which holds DGROUP (segment 10)`
    (`DecEatB`)
  - `DIFFERENT byte 34 (7:4b34): _LionListX is in segment 9, but this access goes through DS, which holds DGROUP (segment 10)`
    (`FindInLionList`; patched gate: `SAME 69 bytes at 7:4b12 (resolved 6, masked 0); 2 bytes of the module's own data equal the program`)
- Cause (read in the source): the 16-bit comparison treats every memory operand without an override and without a `BP`
  base as reaching DGROUP, so it never sees `mov ds, ax`.
- Patch: `reddington/patches/0001-follow-ds-segment-loads.patch`. It follows `DS` through the function's control flow;
  a value it cannot name, or two paths that disagree, still fails.
- Patched gate: `SAME 67 bytes at 6:034a (resolved 10, masked 0)` and `SAME 50 bytes at 6:48f8 (resolved 8, masked 0)`.
  `go test ./internal/adapters/x86/gate/` passes.
