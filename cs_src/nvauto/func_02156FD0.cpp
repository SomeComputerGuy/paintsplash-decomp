#include "paintsplash.h"

static s32 func_02156FD0(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x02156FD0, s32, arg0, arg1, arg2, farg0, farg1, farg2);
    gabi::NativeFrame<0x98u> frame;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r8;
    s32 temp_r9;
    s32 var_r25;
    s32 var_r26;
    s32 var_r27;
    u32 var_r29;

    var_r26 = arg2;
    if (var_r26 != 0 || (gabi::call<void>(0x021AE944, arg1, (s32)(frame + 0x28), 0), (gabi::load<s32>((frame + 0x28)) | gabi::load<s32>((frame + 0x2C))) == 0 == 0) && gabi::call<s32>(0x02414A40, (s32)(frame + 0x28)) != 0 && (gabi::call<void>(0x021AE944, arg1, (s32)(frame + 0x38), 0), (temp_r3 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x38))), temp_r3 == 0 == 0) && ((var_r26 = gabi::call<s32>(0x02134A04, temp_r3)), var_r26 == 0 == 0)) {
        var_r29 = 0x1Bu; var_r27 = 0;
loop_6:
        temp_r3_2 = gabi::call<s32>(0x0212EAD8, gabi::load<s32>(arg0 + 0x1E8), var_r27);
        if (temp_r3_2 != 0 && (u32)arg1 != (u32)temp_r3_2 && gabi::call<s32>(0x021B5890, temp_r3_2) == 0) {
            temp_r8 = gabi::load<s32>(temp_r3_2 + 0x204);
            if (!(temp_r8 & 0x80) && !(temp_r8 & 0x800)) {
                var_r25 = 0;
                if (gabi::load<s32>(temp_r3_2 + 0x3414) > 0) {
loop_12:
                    temp_r3_3 = gabi::call<s32>(0x021AE2A4, temp_r3_2, var_r25);
                    if (temp_r3_3 != 0) {
                        temp_r9 = gabi::load<s32>(temp_r3_3 + 0x204);
                        if (!(temp_r9 & 0x80) && !(temp_r9 & 0x800) && temp_r9 & 0x400 && gabi::call<s32>(0x021B73F4, var_r26, gabi::load<s32>(temp_r3_3 + 0x2B6C), farg0, farg1, farg2) != 0) {
                            gabi::call<void>(0x0212EAD0, gabi::load<s32>(arg0 + 0x1E8), (s32)(frame + 0x8), var_r27);
                            gabi::store<s32>(arg0 + 0x530, gabi::load<s32>((frame + 0x8))); gabi::store<s32>(arg0 + 0x534, gabi::load<s32>((frame + 0xC)));
                            gabi::call<void>(0x021AE944, temp_r3_2, (s32)(frame + 0x18), var_r25);
                            gabi::store<s32>(arg0 + 0x540, gabi::load<s32>((frame + 0x18))); gabi::store<s32>(arg0 + 0x544, gabi::load<s32>((frame + 0x1C)));
                            return 1;
                        }
                    }
                    var_r25 += 1;
                    if (var_r25 >= gabi::load<s32>(temp_r3_2 + 0x3414)) {
                        goto block_19;
                    }
                    goto loop_12;
                }
            }
        }
block_19:
        var_r29 -= 1;
        var_r27 += 1;
        if (var_r29 == 0) {
            return 0;
        }
        goto loop_6;
    }
    return 0;
}

VERIFY(0x02156FD0, func_02156FD0);
