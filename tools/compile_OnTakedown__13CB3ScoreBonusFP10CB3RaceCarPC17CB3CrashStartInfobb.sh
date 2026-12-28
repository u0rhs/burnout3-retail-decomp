#!/bin/bash
. "$(dirname "${BASH_SOURCE[0]:-$0}")/env.sh"
# OnTakedown__13CB3ScoreBonusFP10CB3RaceCarPC17CB3CrashStartInfobb: jump table in retail .rodata, retargeted after compile.
set -e
cd ${B3_MWCC_DIR}
export WINEDEBUG=-all
R="Z:${B3_ROOT_WIN}"
export MWCIncludes="$R\include"
export LM_LICENSE_FILE="${B3_LICENSE_WIN}"
. ${B3_ROOT}/tools/mwcc_flags.sh; mwcc_run $MWCC_FLAGS \
  -c "$R\src\b3\_unclassified\OnTakedown__13CB3ScoreBonusFP10CB3RaceCarPC17CB3CrashStartInfobb.cpp" \
  -o "$R\build\mw\OnTakedown__13CB3ScoreBonusFP10CB3RaceCarPC17CB3CrashStartInfobb.o"
echo "COMPILE EXIT: $?"
cd ${B3_ROOT}
python3 -I tools/vu0_ni_fixup.py build/mw/OnTakedown__13CB3ScoreBonusFP10CB3RaceCarPC17CB3CrashStartInfobb.o > /dev/null
python3 -I tools/jtbl_retarget.py build/mw/OnTakedown__13CB3ScoreBonusFP10CB3RaceCarPC17CB3CrashStartInfobb.o orig/SLUS_210.50.rom build/jtbl_retarget_defs.txt OnTakedown__13CB3ScoreBonusFP10CB3RaceCarPC17CB3CrashStartInfobb=0x368680 --apply | tail -2
