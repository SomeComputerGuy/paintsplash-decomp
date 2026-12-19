#include "paintsplash.h"
#include "Class_0222AAFC.h"
#include "g_globals.h"

static s32 func_0222AAFC(Class_0222AAFC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0222AAFC, s32, arg0, arg1);
    s32 temp_r0;
    s32 temp_r31;
    s32 temp_r3;
    s32 var_r31;
    u32 temp_r4;
    u32 temp_r4_2;
    u32 temp_r8;
    u32 var_r6;

    temp_r4 = arg0->field_0x10.get(); var_r31 = 0;
    if (gabi::load<s32>(temp_r4 + 4) != 0 && gabi::load<s32>(temp_r4 + 0xC) != 0) {
        temp_r31 = gabi::call<s32>(0x02233874, gabi::load<s32>(g_100B5F28.get() + 0x28), (s32)temp_r4);
        temp_r3 = gabi::call<s32>(0x02413E40, 0x100, 4, 0x6C697665);
        if (temp_r31 == 0) {
            var_r31 = temp_r3;
            if (var_r31 != 0) {
                gabi::call<void>(0x0222D044, var_r31, (s32)arg0->field_0xC.get(), arg1, 0xFF, 0x100281BA, (s32)arg0->field_0x10.get());
                gabi::store<s32>(var_r31 + 0x54, 0x100282C8);
            }
            if (var_r31 != 0) {
                goto block_13;
            }
        } else {
            if (temp_r3 != 0) {
                temp_r8 = gabi::load<u32>(temp_r31 + 0x344);
                temp_r0 = gabi::load<s32>(temp_r8 + 0x14); var_r6 = 0u;
                if (temp_r0 != 0) {
                    var_r6 = temp_r8 + 0x14 + temp_r0;
                }
                var_r31 = gabi::call<s32>(0x0222D778, temp_r3, (s32)arg0->field_0xC.get(), arg1, (s32)var_r6, temp_r31, (s32)arg0->field_0x10.get());
            } else {
                var_r31 = 0;
            }
            if (var_r31 != 0) {
block_13:
                temp_r4_2 = arg0->field_0x10.get();
                gabi::call<void>(0x02231938, var_r31, (s32)(temp_r4_2 + 0x50), (s32)(temp_r4_2 + 0x5C), gabi::load<f32>(temp_r4_2 + 0x4C));
                gabi::call<void>(0x0222A854, gabi::ea(arg0), var_r31);
            }
        }
    }
    return var_r31;
}

VERIFY(0x0222AAFC, func_0222AAFC);
