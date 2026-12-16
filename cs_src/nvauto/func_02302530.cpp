#include "paintsplash.h"

static void func_02302530(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02302530, void, arg0, arg1);
    gabi::call<s32>(0x022F6DBC, arg0 + 0x899C, arg1);
    gabi::call<s32>(0x022FE9A4, arg0, arg1, 0);
}

VERIFY(0x02302530, func_02302530);
