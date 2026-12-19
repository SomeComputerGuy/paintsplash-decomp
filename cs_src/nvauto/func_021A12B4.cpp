#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_021A12B4()
{
    PAINTSPLASH_FUNC(0x021A12B4, void);
    f32 temp_f10;
    f32 temp_f9;

    temp_f9 = g_1001FF68.get(); temp_f10 = gabi::fmadds(g_10046784.get(), g_1004677C.get(), g_1001FF6C.get());
    gabi::store<f32>(0x100D6AB8u, temp_f10);
    gabi::store<f32>(0x100D6AC4u, g_1001FF64.get());
    gabi::store<f32>(0x100D6ACCu, temp_f9);
    gabi::store<f32>(0x100D6ABCu, gabi::fmuls_ppc(temp_f10, g_1001FEAC.get()));
    gabi::store<f32>(0x100D6AC0u, g_1001FE9C.get());
    gabi::store<f32>(0x100D6AC8u, temp_f9);
    gabi::call<void>(0x021309C8, 0x100D6AD0);
    gabi::call<void>(0x0274626C, 0x100B3E40);
}

VERIFY(0x021A12B4, func_021A12B4);
