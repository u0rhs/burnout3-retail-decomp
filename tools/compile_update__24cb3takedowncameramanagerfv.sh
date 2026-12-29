#!/bin/bash
. "$(dirname "${BASH_SOURCE[0]:-$0}")/env.sh"
# Update__24CB3TakedownCameraManagerFv: float literals in retail's shared .lit4 pool, retargeted after the compile (tools/tiny_batch.py; N23/N64).
set -e
cd ${B3_MWCC_DIR}
export WINEDEBUG=-all
R="Z:${B3_ROOT_WIN}"
export MWCIncludes="$R\include"
export LM_LICENSE_FILE="${B3_LICENSE_WIN}"
. ${B3_ROOT}/tools/mwcc_flags.sh; mwcc_run $MWCC_FLAGS \
  -c "$R\src\b3\_unclassified\Update__24CB3TakedownCameraManagerFv.cpp" \
  -o "$R\build\mw\Update__24CB3TakedownCameraManagerFv.o"
echo "COMPILE EXIT: $?"
cd ${B3_ROOT}
python3 -I tools/vu0_ni_fixup.py build/mw/Update__24CB3TakedownCameraManagerFv.o > /dev/null
python3 -I tools/lit4_retarget.py build/mw/Update__24CB3TakedownCameraManagerFv.o orig/SLUS_210.50.rom build/lit4_retarget_defs.txt --apply --addr Update__24CB3TakedownCameraManagerFv=0x394C30 | tail -3
