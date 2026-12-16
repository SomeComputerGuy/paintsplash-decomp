#include "paintsplash.h"

static void func_022F2064(s32 arg0, s32 arg1, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x022F2064, void, arg0, arg1, farg0, farg1);
    u32 temp_r12;

    if ((u32)arg1 < gabi::load<u32>(arg0 + 0x4C)) {
        temp_r12 = gabi::load<u32>(arg1 * 4 + gabi::load<s32>(arg0 + 0x48));
        gabi::store<f32>(temp_r12 + 0x224, farg0 - gabi::load<f32>(0x10034874u));
        gabi::store<f32>(temp_r12 + 0x228, gabi::load<f32>(0x10034878u) - farg1);
        gabi::store<f32>(temp_r12 + 0x22C, gabi::load<f32>(0x1003487Cu));
    }
}

VERIFY(0x022F2064, func_022F2064);
