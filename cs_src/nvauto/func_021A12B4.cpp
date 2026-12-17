#include "paintsplash.h"

static void func_021A12B4()
{
    PAINTSPLASH_FUNC(0x021A12B4, void);
    f32 temp_f10;
    f32 temp_f9;

    temp_f9 = gabi::load<f32>(0x1001FF68u); temp_f10 = gabi::fmadds(gabi::load<f32>(0x10046784u), gabi::load<f32>(0x1004677Cu), gabi::load<f32>(0x1001FF6Cu));
    gabi::store<f32>(0x100D6AB8u, temp_f10);
    gabi::store<f32>(0x100D6AC4u, gabi::load<f32>(0x1001FF64u));
    gabi::store<f32>(0x100D6ACCu, temp_f9);
    gabi::store<f32>(0x100D6ABCu, gabi::fmuls_ppc(temp_f10, gabi::load<f32>(0x1001FEACu)));
    gabi::store<f32>(0x100D6AC0u, gabi::load<f32>(0x1001FE9Cu));
    gabi::store<f32>(0x100D6AC8u, temp_f9);
    gabi::call<void>(0x021309C8, 0x100D6AD0);
    gabi::call<void>(0x0274626C, 0x100B3E40);
}

VERIFY(0x021A12B4, func_021A12B4);
