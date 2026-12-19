#include "paintsplash.h"
#include "Class_02154A00.h"

struct Frame_02157324 {
    u8 sp8[0x4];
    u8 spC[0xC];
    u8 sp18[0x4];
    u8 sp1C[0x10];
};

static s32 func_02157324(Class_02154A00* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5)
{
    PAINTSPLASH_FUNC(0x02157324, s32, arg0, arg1, arg2, arg3, arg4, arg5, farg0, farg1, farg2, farg3, farg4, farg5);
    gabi::Local<Frame_02157324> frame;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r8;
    s32 var_r22;
    s32 var_r23;
    s32 var_r25;
    s32 var_r31;

    if ((arg1 == 0 || !(gabi::load<s32>(arg1 + 0x120) & 8)) && (arg2 == 0 || !(gabi::load<s32>(arg2 + 0x120) & 8))) {
        var_r25 = 0x1B; var_r23 = 0;
loop_5:
        temp_r3 = gabi::call<s32>(0x0212EAD8, (s32)arg0->field_0x1E8.get(), var_r23);
        if (temp_r3 != 0 && (u32)arg1 != (u32)temp_r3 && gabi::call<s32>(0x021B5890, temp_r3) == 0) {
            temp_r6 = gabi::load<s32>(temp_r3 + 0x204);
            if (!(temp_r6 & 0x80) && (s32)gabi::load<u8>(temp_r3 + 0x2B6A) != 0 && !(temp_r6 & 0x800)) {
                var_r22 = 0;
                if (gabi::load<s32>(temp_r3 + 0x3414) > 0) {
loop_12:
                    temp_r3_2 = gabi::call<s32>(0x021AE2A4, temp_r3, var_r22);
                    if (temp_r3_2 != 0) {
                        temp_r5 = gabi::load<s32>(temp_r3_2 + 0x204);
                        if (!(temp_r5 & 0x80) && (s32)gabi::load<u8>(temp_r3_2 + 0x2B6A) != 0 && !(temp_r5 & 0x800) && (((temp_r8 = gabi::load<s32>(temp_r3_2 + 0x1FC)), (gabi::load<s32>(temp_r3_2 + 0x1F8) & 3) == 0 == 0) || temp_r8 & 0x01000000 && !(temp_r8 & 0x02000000) && (arg2 == 0 || gabi::load<s32>(arg2 + 0x1FC) & 0x8000)) && gabi::call<s32>(0x021B6DA0, temp_r3_2, arg3, arg4, arg5, farg0, farg1, farg2, farg3, farg4, farg5) != 0) {
                            var_r31 = 4;
                            if (gabi::load<s32>(temp_r3_2 + 0x1F8) & 0x80) {
                                var_r31 = 0x20;
                            }
                            gabi::call<void>(0x0212EAD0, (s32)arg0->field_0x1E8.get(), (s32)gabi::ea(frame.get()->sp8), var_r23);
                            gabi::store<s32>(gabi::ea(arg0) + 0x530, gabi::load<s32>(gabi::ea(frame.get()->sp8))); gabi::store<s32>(gabi::ea(arg0) + 0x534, gabi::load<s32>(gabi::ea(frame.get()->spC)));
                            gabi::call<void>(0x021AE944, temp_r3, (s32)gabi::ea(frame.get()->sp18), var_r22);
                            gabi::store<s32>(gabi::ea(arg0) + 0x540, gabi::load<s32>(gabi::ea(frame.get()->sp18))); gabi::store<s32>(gabi::ea(arg0) + 0x544, gabi::load<s32>(gabi::ea(frame.get()->sp1C)));
                            return var_r31;
                        }
                    }
                    var_r22 += 1;
                    if (var_r22 >= gabi::load<s32>(temp_r3 + 0x3414)) {
                        goto block_26;
                    }
                    goto loop_12;
                }
            }
        }
block_26:
        var_r25 -= 1;
        var_r23 += 1;
        if (var_r25 == 0) {
            gabi::store<f32>(arg3, farg3);
            gabi::store<f32>(arg4, farg4);
            gabi::store<f32>(arg5, farg5);
            return 0;
        }
        goto loop_5;
    }
    gabi::store<f32>(arg3, farg3);
    gabi::store<f32>(arg4, farg4);
    gabi::store<f32>(arg5, farg5);
    return 0;
}

VERIFY(0x02157324, func_02157324);
