#include "paintsplash.h"

static void func_02671F98(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02671F98, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x94, (s8)arg1);
    gabi::call<void>(0x02671F60, arg0);
}

VERIFY(0x02671F98, func_02671F98);
