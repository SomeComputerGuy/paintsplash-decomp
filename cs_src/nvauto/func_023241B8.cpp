#include "paintsplash.h"

static s8 func_023241B8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023241B8, s8, arg0, arg1);
    s32 var_r3;

    gabi::store<s8>(arg0 + 0x98, (s8)arg1); var_r3 = arg1;
    if (gabi::load<f32>(arg0 + 0xE0) < gabi::load<f32>(0x1003773Cu)) {
        if (arg1 != 0) {
            var_r3 = (s32)gabi::call<s8>(0x022289A0);
            if (var_r3 != 0) {
                gabi::store<f32>(gabi::load<u32>(0x100B5F30u) + 0x84, gabi::load<f32>(0x10037914u));
                return (s8)var_r3;
            }
        }
        gabi::store<f32>(gabi::load<u32>(0x100B5F30u) + 0x84, gabi::load<f32>(0x10037740u));
        return (s8)var_r3;
    }
    return (s8)var_r3;
}

VERIFY(0x023241B8, func_023241B8);
