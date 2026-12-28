#!/bin/bash
. "$(dirname "${BASH_SOURCE[0]:-$0}")/env.sh"
# func_00457B20: jump table in retail .rodata + float literal in .lit4, retargeted after compile.
set -e
cd ${B3_MWCC_DIR}
export WINEDEBUG=-all
R="Z:${B3_ROOT_WIN}"
export MWCIncludes="$R\include"
export LM_LICENSE_FILE="${B3_LICENSE_WIN}"
. ${B3_ROOT}/tools/mwcc_flags.sh; mwcc_run $MWCC_FLAGS \
  -c "$R\src\b3\_unclassified\func_00457B20.cpp" \
  -o "$R\build\mw\func_00457B20.o"
echo "COMPILE EXIT: $?"
cd ${B3_ROOT}
python3 -I tools/vu0_ni_fixup.py build/mw/func_00457B20.o > /dev/null
python3 -I tools/lit4_retarget.py build/mw/func_00457B20.o orig/SLUS_210.50.rom build/lit4_retarget_defs.txt --apply --addr func_00457B20=0x457B20 | tail -3
python3 -I tools/jtbl_retarget.py build/mw/func_00457B20.o orig/SLUS_210.50.rom build/jtbl_retarget_defs.txt func_00457B20=0x457B20 --apply | tail -2
