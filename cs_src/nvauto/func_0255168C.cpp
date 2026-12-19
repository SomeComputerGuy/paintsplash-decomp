#include "paintsplash.h"
#include "g_globals.h"

static void func_0255168C(f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x0255168C, void, farg0, farg1);
    f32 temp_f31;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02375E90, gabi::load<s32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4), 0x10077F20);
    if (temp_r3 != 0) {
        temp_f31 = g_10077E78.get();
        gabi::call<s32>(0x0236E308, temp_r3, farg0, temp_f31);
        gabi::call<s32>(0x0236E340, temp_r3, farg1, temp_f31);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0255168C, func_0255168C);
