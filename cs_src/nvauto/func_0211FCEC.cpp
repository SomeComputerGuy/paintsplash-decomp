#include "paintsplash.h"

static void func_0211FCEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0211FCEC, void, arg0, arg1, arg2, arg3);
    gabi::call<void>(0x021227B4, arg0);
    if ((s32)gabi::load<u8>(gabi::load<u32>(arg0 + 0x18) + 0x131D) != 0) {
        gabi::call<void>(0x0217C2B4, gabi::load<s32>(gabi::load<u32>(0x100B5F44u) + 0x34), (f32)(f64)arg1, (f32)(f64)arg2, (f32)(f64)arg3);
    }
}

VERIFY(0x0211FCEC, func_0211FCEC);
