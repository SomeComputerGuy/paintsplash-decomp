#include "paintsplash.h"

static void func_023AD25C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023AD25C, void, arg0, arg1, arg2);
    f32 temp_f0;
    f32 temp_f13;

    if (arg1 != 4) {
        if (gabi::load<s32>(0x100D2970u) == 0) {
            gabi::store<s8>(0x100D2976u, (s8)0); gabi::store<s32>(0x100D2970u, 1);
            temp_f0 = gabi::load<f32>(0x1003F1A0u); temp_f13 = gabi::load<f32>(0x1003F26Cu);
            gabi::store<f32>(0x100D2984u, temp_f0); gabi::store<f32>(0x100D2990u, temp_f0); gabi::store<s8>(0x100D2977u, (s8)0); gabi::store<s8>(0x100D297Bu, (s8)0); gabi::store<s8>(0x100D2974u, (s8)0);
            gabi::store<f32>(0x100D2988u, gabi::load<f32>(0x1003F270u));
            gabi::store<s8>(0x100D2975u, (s8)0);
            gabi::store<f32>(0x100D297Cu, gabi::load<f32>(0x1003F268u));
            gabi::store<f32>(0x100D2980u, temp_f13); gabi::store<f32>(0x100D298Cu, temp_f13); gabi::store<s8>(0x100D297Au, (s8)0); gabi::store<u8>(0x100D2978u, 0u); gabi::store<s8>(0x100D2979u, (s8)0);
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x24) + 0x12C), arg0, arg1, gabi::load<s32>(arg2), 0x10040000);
            gabi::call<void>(0x023ACF68, arg0, arg1, gabi::load<s32>(arg2), arg2, 1);
            return;
        }
        if ((s32)gabi::load<u8>(0x100D2978u) == 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x24) + 0x12C), arg0, arg1, gabi::load<s32>(arg2));
            gabi::call<void>(0x023ACF68, arg0, arg1, gabi::load<s32>(arg2), arg2, 1);
        }
    }
}

VERIFY(0x023AD25C, func_023AD25C);
