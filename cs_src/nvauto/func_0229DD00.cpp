#include "paintsplash.h"

static void func_0229DD00(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0229DD00, void, arg0);
    gabi::store<f32>(arg0 + 0x58, gabi::load<f32>(0x1002C638u));
    gabi::store<f32>(arg0 + 0x54, gabi::load<f32>(0x100B4BF4u));
    gabi::call<s32>(0x0229DBCC, gabi::call<s32>(0x0229D66C, arg0, gabi::load<f32>(0x1002BD20u)), 2);
}

VERIFY(0x0229DD00, func_0229DD00);
