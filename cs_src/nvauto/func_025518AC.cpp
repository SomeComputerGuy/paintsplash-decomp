#include "paintsplash.h"
#include "g_globals.h"

static void func_025518AC(f32 farg0)
{
    PAINTSPLASH_FUNC(0x025518AC, void, farg0);
    f32 temp_f31;
    f32 temp_f31_2;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02375E90, gabi::load<s32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4), 0x10077F44);
    if (temp_r3 != 0) {
        temp_f31 = 2.0f * farg0;
        gabi::call<s32>(0x0236E308, temp_r3, g_10077E7C.get(), temp_f31);
        gabi::call<s32>(0x0236E340, temp_r3, g_10077F40.get(), temp_f31);
        temp_f31_2 = g_10077E78.get();
        gabi::call<s32>(0x0236E378, temp_r3, temp_f31_2);
        gabi::call<s32>(0x0236E380, temp_r3, temp_f31_2);
        gabi::call<s32>(0x0236E388, temp_r3, temp_f31_2, g_10077ED8.get());
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x025518AC, func_025518AC);
