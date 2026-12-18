#include "paintsplash.h"

static void func_02398D48(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02398D48, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x173, (s8)arg1);
}

VERIFY(0x02398D48, func_02398D48);
