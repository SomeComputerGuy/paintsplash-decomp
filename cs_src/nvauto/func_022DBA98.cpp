#include "paintsplash.h"

static void func_022DBA98(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DBA98, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0xA62, (s8)arg1);
}

VERIFY(0x022DBA98, func_022DBA98);
