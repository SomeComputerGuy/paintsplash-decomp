#include "paintsplash.h"

static void func_023D7464(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023D7464, void, arg0);
    f32 temp_f0;
    s32 temp_r3;
    s32 temp_r9;

    temp_r3 = gabi::call<s32>(0x023F0F80, gabi::load<s32>(arg0 + 4));
    if (temp_r3 != 0) {
        gabi::store<f32>(temp_r3 + 0xC, gabi::fsubs_ppc(gabi::load<f32>(temp_r3 + 0xC), gabi::load<f32>(0x100B5850u)));
        temp_f0 = gabi::load<f32>(0x100410E4u);
        if (gabi::load<s32>(0x100D228Cu) != 0) {
            gabi::store<s32>(temp_r3 + 4, 1);
            gabi::store<f32>(temp_r3 + 0x24, gabi::load<f32>(0x100D261Cu));
            gabi::store<f32>(temp_r3 + 0x20, gabi::load<f32>(0x100D2618u));
            gabi::store<f32>(temp_r3 + 0x28, gabi::load<f32>(0x100D2620u));
            gabi::store<s32>(temp_r3 + 0x8C, (s32)((gabi::load<s32>(temp_r3 + 0x8C) | 0x02000000) & 0xFF7FFFFFu));
            gabi::store<s32>(temp_r3, 1);
            gabi::store<f32>(temp_r3 + 0x5C, gabi::load<f32>(arg0 + 0xC));
            if (gabi::load<s32>(0x100B5808u) > 0) {
                goto block_5;
            }
        } else {
            gabi::store<f32>(0x100D261Cu, temp_f0); gabi::store<f32>(0x100D2620u, temp_f0); gabi::store<s32>(0x100D228Cu, 1); gabi::store<f32>(0x100D2618u, temp_f0);
            gabi::store<f32>(temp_r3 + 0x24, temp_f0); gabi::store<s32>(temp_r3 + 4, 1); gabi::store<f32>(temp_r3 + 0x28, temp_f0);
            gabi::store<s32>(temp_r3 + 0x8C, (s32)((gabi::load<s32>(temp_r3 + 0x8C) | 0x02000000) & 0xFF7FFFFFu));
            gabi::store<f32>(temp_r3 + 0x20, temp_f0); gabi::store<s32>(temp_r3, 1);
            gabi::store<f32>(temp_r3 + 0x5C, gabi::load<f32>(arg0 + 0xC));
            if (gabi::load<s32>(0x100B5808u) > 0) {
block_5:
                gabi::store<f32>(temp_r3 + 0x64, temp_f0);
                gabi::store<f32>(temp_r3 + 0x64, gabi::fmuls_ppc(temp_f0, gabi::load<f32>(0x100B580Cu)));
                gabi::store<f32>(temp_r3 + 0x60, gabi::fdivs_ppc((f32)(f64)gabi::load<s32>(0x100B5808u), gabi::load<f32>(0x100B580Cu)));
            }
        }
        gabi::store<s32>(temp_r3 + 0x8C, (s32)(gabi::load<s32>(temp_r3 + 0x8C) & 0xFFFDFFFFu | 0x04000000));
        temp_r9 = gabi::load<s32>(arg0 + 0x1654);
        gabi::store<s32>(arg0 + 0x1654, temp_r9 + 1);
        gabi::store<s32>(arg0 + temp_r9 * 4 + 0x654, temp_r3);
        gabi::store<s32>(gabi::load<u32>(arg0) + 0x159B0, temp_r3);
    }
}

VERIFY(0x023D7464, func_023D7464);
