#include "paintsplash.h"

static void func_022443CC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022443CC, void, arg0, arg1);
    gabi::store<s8>(gabi::call<s32>(0x02244340, arg0, arg1) + 0x4C, (s8)0);
}

VERIFY(0x022443CC, func_022443CC);
