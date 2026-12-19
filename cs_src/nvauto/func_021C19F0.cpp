#include "paintsplash.h"
#include "Class_021C19F0.h"

struct Frame_021C19F0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_021C19F0(Class_021C19F0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C19F0, void, arg0, arg1);
    gabi::Local<Frame_021C19F0> frame;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r28;
    u32 var_r25;
    u32 var_r26;
    u32 var_r29;

    if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) != 0 && gabi::call<s32>(0x02414A40, arg1) != 0) {
        var_r26 = 0u; var_r29 = (u32)(gabi::ea(arg0) + 0x2D70); var_r28 = 0xD;
loop_3:
        if ((gabi::load<s32>(var_r29) | gabi::load<s32>(var_r29 + 4)) != 0 && gabi::call<s32>(0x02414A40, (s32)var_r29) != 0) {
            if ((gabi::load<s32>(var_r29) | gabi::load<s32>(var_r29 + 4)) == 0 || ((temp_r3 = gabi::call<s32>(0x02414A40, (s32)var_r29)), temp_r3 == 0 != 0)) {
                var_r25 = 0u;
                if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) != 0) {
                    goto block_10;
                }
                goto block_11;
            }
            var_r25 = gabi::load<u32>(temp_r3);
            if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) != 0) {
block_10:
                temp_r3_2 = gabi::call<s32>(0x02414A40, arg1);
                if (temp_r3_2 == 0) {
                    goto block_11;
                }
                if (var_r25 == gabi::load<u32>(temp_r3_2)) {
                    goto block_14;
                }
                goto block_16;
            }
block_11:
            if (var_r25 == 0) {
block_14:
                gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(var_r29)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(var_r29 + 4));
                gabi::call<void>(0x0214ED60, gabi::load<s32>(arg0->field_0x1E0.get() + 0x98), (s32)gabi::ea(frame.get()->sp8));
                gabi::store<s32>(var_r29, 0); gabi::store<s32>(var_r29 + 4, 0);
                if (var_r26 == arg0->field_0x3048.get() - 1) {
                    arg0->field_0x3048 = var_r26;
                }
            } else {
                goto block_16;
            }
        } else {
block_16:
            var_r28 -= 1;
            var_r26 += 1;
            var_r29 += 0x38;
            if (var_r28 == 0) {
            } else {
                goto loop_3;
            }
        }
    }
}

VERIFY(0x021C19F0, func_021C19F0);
