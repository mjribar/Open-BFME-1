# 0x004BE210: BFME text-entry cursor scroll helper has no recorded symbol name

The banked draft (`targets/game/reverse/attempts/0x004be210.cpp`) and an older
pin at ILT `0x000148A8` called this 242-byte `__cdecl` helper
`GadgetTextEntrySetCursorPosition`.

- `python3 tools/ilt_oracle.py check '?GadgetTextEntrySetCursorPosition@@YAXPAVGameWindow@@I@Z' 0x004BE210`
  answers `CONTRADICTED (p_false=1.96e-04)`: retail's ILT slot `0x000148A8`
  (`slots 16007:11473-11475`) refutes that name, as well as related
  `GadgetTextEntry*` and `*CursorPos*`/`*CharPos*` guesses.
- Zero Hour's `GadgetTextEntry.cpp` has no equivalent helper (horizontal
  `visibleStart` scrolling was added for BFME), and no export, string, or
  matched caller names the function.
- Matched hand-written `GadgetTextEntryInsertCharacter` (`0x004BE9C0`) calls
  ILT `0x000148A8` directly with `(GameWindow *, UnsignedInt)`; updating it to
  call the honest address-derived name `?Rva004BE210@@YAXPAVGameWindow@@I@Z`
  leaves all caller bytes identical while letting the exact 242-byte C++ body
  land cleanly.

pin-identity-override: ?Rva004BE210@@YAXPAVGameWindow@@I@Z 0x000148A8 caller=0x004BE9C0 matched hand-written GadgetTextEntryInsertCharacter calls ILT 0x000148A8 with the address-derived name; the old GadgetTextEntrySetCursorPosition pin is ILT-contradicted (p_false=1.96e-04)
