#include "paintsplash.h"

static void func_02606780(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02606780, void, arg0);
    f32 temp_f13;

    gabi::call<s32>(0x0262FC28, arg0 + 0x10, gabi::load<s32>(gabi::load<u32>(0x100B5F78u)), gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1008D79C), 0x1008D7A8);
    gabi::call<s32>(0x0262FE84, arg0 + 0x10);
    gabi::call<s32>(0x02631A74, arg0 + 0x10);
    temp_f13 = gabi::call<f32>(0x02605BAC, arg0) + gabi::load<f32>(0x1008D798u);
    gabi::store<s32>(arg0 + 0x128, 0x3C);
    gabi::store<f32>(arg0 + 0x120, temp_f13);
    gabi::store<f32>(arg0 + 0x124, temp_f13 * gabi::load<f32>(0x1008D5B8u));
}

VERIFY(0x02606780, func_02606780);
