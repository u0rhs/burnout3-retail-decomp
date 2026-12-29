#!/bin/bash
. "$(dirname "${BASH_SOURCE[0]:-$0}")/env.sh"
# UpdateCollisionEffects__17CB3EffectsManagerFv: float literals in retail's shared .lit4 pool, retargeted after the compile (tools/tiny_batch.py; N23/N64).
set -e
cd ${B3_MWCC_DIR}
export WINEDEBUG=-all
R="Z:${B3_ROOT_WIN}"
export MWCIncludes="$R\include"
export LM_LICENSE_FILE="${B3_LICENSE_WIN}"
. ${B3_ROOT}/tools/mwcc_flags.sh; mwcc_run $MWCC_FLAGS \
  -c "$R\src\b3\_unclassified\UpdateCollisionEffects__17CB3EffectsManagerFv.cpp" \
  -o "$R\build\mw\UpdateCollisionEffects__17CB3EffectsManagerFv.o"
echo "COMPILE EXIT: $?"
cd ${B3_ROOT}
python3 -I tools/vu0_ni_fixup.py build/mw/UpdateCollisionEffects__17CB3EffectsManagerFv.o > /dev/null
python3 -I tools/jtbl_retarget.py build/mw/UpdateCollisionEffects__17CB3EffectsManagerFv.o orig/SLUS_210.50.rom build/jtbl_retarget_defs.txt UpdateCollisionEffects__17CB3EffectsManagerFv=0x25CA50 --apply | tail -2
