#include "paintsplash.h"

static void func_02131D60(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02131D60, void, arg0, arg1);
    gabi::call<s32>(0x0213108C, arg0, 1);
    gabi::store<s32>(arg0 + 0x418, gabi::load<s32>(arg1));
    gabi::store<s32>(arg0 + 0x41C, gabi::load<s32>(arg1 + 4));
}

VERIFY(0x02131D60, func_02131D60);
