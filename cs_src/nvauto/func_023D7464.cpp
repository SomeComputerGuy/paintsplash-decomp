#include "paintsplash.h"
#include "Class_023D7464.h"
#include "g_globals.h"

static void func_023D7464(Class_023D7464* arg0)
{
    PAINTSPLASH_FUNC(0x023D7464, void, arg0);
    f32 temp_f0;
    s32 temp_r3;
    s32 temp_r9;

    temp_r3 = gabi::call<s32>(0x023F0F80, (s32)arg0->field_0x4.get());
    if (temp_r3 != 0) {
        gabi::store<f32>(temp_r3 + 0xC, gabi::fsubs_ppc(gabi::load<f32>(temp_r3 + 0xC), g_100B5850.get()));
        temp_f0 = g_100410E4.get();
        if ((s32)g_100D228C.get() != 0) {
            gabi::store<s32>(temp_r3 + 4, 1);
            gabi::store<f32>(temp_r3 + 0x24, g_100D261C_f32.get());
            gabi::store<f32>(temp_r3 + 0x20, g_100D2618_f32.get());
            gabi::store<f32>(temp_r3 + 0x28, g_100D2620_f32.get());
            gabi::store<s32>(temp_r3 + 0x8C, (s32)((gabi::load<s32>(temp_r3 + 0x8C) | 0x02000000) & 0xFF7FFFFFu));
            gabi::store<s32>(temp_r3, 1);
            gabi::store<f32>(temp_r3 + 0x5C, arg0->field_0xC.get());
            if ((s32)g_100B5808.get() > 0) {
                goto block_5;
            }
        } else {
            gabi::store<f32>(0x100D261Cu, temp_f0); gabi::store<f32>(0x100D2620u, temp_f0); gabi::store<s32>(0x100D228Cu, 1); gabi::store<f32>(0x100D2618u, temp_f0);
            gabi::store<f32>(temp_r3 + 0x24, temp_f0); gabi::store<s32>(temp_r3 + 4, 1); gabi::store<f32>(temp_r3 + 0x28, temp_f0);
            gabi::store<s32>(temp_r3 + 0x8C, (s32)((gabi::load<s32>(temp_r3 + 0x8C) | 0x02000000) & 0xFF7FFFFFu));
            gabi::store<f32>(temp_r3 + 0x20, temp_f0); gabi::store<s32>(temp_r3, 1);
            gabi::store<f32>(temp_r3 + 0x5C, arg0->field_0xC.get());
            if ((s32)g_100B5808.get() > 0) {
block_5:
                gabi::store<f32>(temp_r3 + 0x64, temp_f0);
                gabi::store<f32>(temp_r3 + 0x64, gabi::fmuls_ppc(temp_f0, g_100B580C.get()));
                gabi::store<f32>(temp_r3 + 0x60, gabi::fdivs_ppc((f32)(f64)(s32)g_100B5808.get(), g_100B580C.get()));
            }
        }
        gabi::store<s32>(temp_r3 + 0x8C, (s32)(gabi::load<s32>(temp_r3 + 0x8C) & 0xFFFDFFFFu | 0x04000000));
        temp_r9 = (s32)arg0->field_0x1654.get();
        gabi::store<s32>(gabi::ea(arg0) + 0x1654, temp_r9 + 1);
        gabi::store<s32>(gabi::ea(arg0) + temp_r9 * 4 + 0x654, temp_r3);
        gabi::store<s32>(arg0->field_0x0.get() + 0x159B0, temp_r3);
    }
}

VERIFY(0x023D7464, func_023D7464);
