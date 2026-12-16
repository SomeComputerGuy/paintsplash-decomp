#include "paintsplash.h"

static void func_022F350C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022F350C, void, arg0, arg1);
    gabi::call<s32>(0x022F32C4, gabi::load<f32>(arg1), gabi::load<f32>(arg1 + 4));
}

VERIFY(0x022F350C, func_022F350C);
