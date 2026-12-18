#include "paintsplash.h"

static void func_02672DE8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02672DE8, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x95, (s8)arg1);
    gabi::call<void>(0x02671F60, arg0);
}

VERIFY(0x02672DE8, func_02672DE8);
