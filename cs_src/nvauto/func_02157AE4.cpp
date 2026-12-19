#include "paintsplash.h"

static s32 func_02157AE4(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x02157AE4, s32, arg0, arg1, arg2, farg0, farg1, farg2);
    gabi::NativeFrame<0x98u> frame;
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r4;
    s32 var_r25;
    s32 var_r30;
    s32 var_r31;
    s32 var_r3;
    u32 var_r27;

    var_r30 = arg2;
    if (var_r30 != 0 || (gabi::call<void>(0x021AE944, arg1, (s32)(frame + 0x28), 0), (gabi::load<s32>((frame + 0x28)) | gabi::load<s32>((frame + 0x2C))) == 0 == 0) && gabi::call<s32>(0x02414A40, (s32)(frame + 0x28)) != 0 && (gabi::call<void>(0x021AE944, arg1, (s32)(frame + 0x38), 0), (temp_r3 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x38))), temp_r3 == 0 == 0) && ((var_r30 = gabi::call<s32>(0x02134A04, temp_r3)), var_r30 == 0 == 0)) {
        var_r27 = 0x1Bu; var_r31 = 0;
loop_6:
        temp_r3_2 = gabi::call<s32>(0x0212EAD8, gabi::load<s32>(arg0 + 0x1E8), var_r31);
        if (temp_r3_2 != 0 && (u32)arg1 != (u32)temp_r3_2 && gabi::call<s32>(0x021B5890, temp_r3_2) == 0) {
            temp_r0 = gabi::load<s32>(temp_r3_2 + 0x204);
            if (!(temp_r0 & 0x80) && !(temp_r0 & 0x800)) {
                var_r25 = 0;
                if (gabi::load<s32>(temp_r3_2 + 0x3414) > 0) {
loop_12:
                    temp_r3_3 = gabi::call<s32>(0x021AE2A4, temp_r3_2, var_r25);
                    if (temp_r3_3 != 0) {
                        temp_r10 = gabi::load<s32>(temp_r3_3 + 0x204);
                        if (!(temp_r10 & 0x80) && !(temp_r10 & 0x800) && (((temp_r4 = gabi::load<s32>(temp_r3_3 + 0x1FC)), (gabi::load<s32>(temp_r3_3 + 0x1F8) & 3) == 0 == 0) || temp_r4 & 0x01000000 && !(temp_r4 & 0x02000000) && 0x40008000 & gabi::load<s32>(var_r30 + 0x1FC)) && gabi::call<s32>(0x021B73F4, var_r30, gabi::load<s32>(temp_r3_3 + 0x2B6C), farg0, farg1, farg2) != 0) {
                            gabi::call<void>(0x0212EAD0, gabi::load<s32>(arg0 + 0x1E8), (s32)(frame + 0x8), var_r31);
                            gabi::store<s32>(arg0 + 0x530, gabi::load<s32>((frame + 0x8))); gabi::store<s32>(arg0 + 0x534, gabi::load<s32>((frame + 0xC)));
                            gabi::call<void>(0x021AE944, temp_r3_2, (s32)(frame + 0x18), var_r25);
                            gabi::store<s32>(arg0 + 0x540, gabi::load<s32>((frame + 0x18))); gabi::store<s32>(arg0 + 0x544, gabi::load<s32>((frame + 0x1C))); var_r3 = 4;
                            if (gabi::load<s32>(temp_r3_3 + 0x1F8) & 2) {
                                return 0x10;
                            }
                            return var_r3;
                        }
                    }
                    var_r25 += 1;
                    if (var_r25 >= gabi::load<s32>(temp_r3_2 + 0x3414)) {
                        goto block_23;
                    }
                    goto loop_12;
                }
            }
        }
block_23:
        var_r27 -= 1;
        var_r31 += 1;
        if (var_r27 == 0) {
            goto block_24;
        }
        goto loop_6;
    }
block_24:
    var_r3 = 0;
    return var_r3;
}

VERIFY(0x02157AE4, func_02157AE4);
