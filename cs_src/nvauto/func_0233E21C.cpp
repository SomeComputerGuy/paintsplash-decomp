#include "paintsplash.h"
#include "Class_0233D148.h"

struct Frame_0233E21C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x104];
};

static s32 func_0233E21C(Class_0233D148* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0233E21C, s32, arg0, arg1);
    gabi::Local<Frame_0233E21C> frame;
    s32 temp_r29;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 var_r3;
    u32 var_r8;
    u32 var_r9;
    u8 var_r11;
    u32 temp_r30;
    u32 temp_r31;
    s32 callRet0;
    s32 callRet1;

    temp_r3 = (s32)arg0->field_0xC14.get();
    if (temp_r3 != 0 && gabi::call<s32>(0x0233A9A8, temp_r3) != 0) {
        temp_r29 = (s32)arg0->field_0xC14.get();
        temp_r30 = gabi::load<u32>(temp_r29 + 0x2B8);
        if (temp_r30 != 0u) {
            callRet0 = gabi::call<s32>(0x02639DB8, arg1, 0);
            gabi::store<s32>(gabi::ea(frame.get()->sp8), callRet0);
            temp_r3_2 = gabi::call<s32>(0x023405B4, gabi::load<s32>(temp_r30 + 4), gabi::load<s32>(temp_r30 + 0xC), (s32)gabi::ea(frame.get()->sp8), arg1, 0);
            if (temp_r3_2 == 0) {
                if (gabi::load<u32>(temp_r29 + 0x2BC) == 0u) {
                    return 0;
                }
                goto block_9;
            }
            var_r3 = gabi::load<s32>(gabi::load<u32>(temp_r3_2) + 8);
            if (var_r3 == 0) {
                if (gabi::load<u32>(temp_r29 + 0x2BC) == 0u) {
                    return 0;
                }
block_9:
                var_r11 = gabi::load<u8>(arg1); var_r8 = gabi::ea(frame.get()->sp10); var_r9 = (u32)(arg1 + 1);
                if ((s32)var_r11 != 0) {
loop_10:
                    if ((u32)(var_r11 - 0x41) < 0x1A) {
                        gabi::store<u8>(var_r8, (u8)(var_r11 + 0x20));
                        var_r11 = gabi::load<u8>(var_r9);
                        var_r9 += 1;
                        var_r8 += 1;
                        if ((s32)var_r11 == 0) {
                        } else {
                            goto loop_10;
                        }
                    } else {
                        gabi::store<u8>(var_r8, var_r11);
                        var_r11 = gabi::load<u8>(var_r9);
                        var_r9 += 1;
                        var_r8 += 1;
                        if ((s32)var_r11 != 0) {
                            goto loop_10;
                        }
                    }
                }
                gabi::store<u8>(var_r8, 0u);
                temp_r31 = gabi::load<u32>(temp_r29 + 0x2BC);
                callRet1 = gabi::call<s32>(0x02639DB8, (s32)gabi::ea(frame.get()->sp10), 0);
                gabi::store<s32>(gabi::ea(frame.get()->spC), callRet1);
                temp_r3_3 = gabi::call<s32>(0x023405B4, gabi::load<s32>(temp_r31 + 4), gabi::load<s32>(temp_r31 + 0xC), (s32)gabi::ea(frame.get()->spC), (s32)gabi::ea(frame.get()->sp10), 0);
                if (temp_r3_3 == 0) {
                    return 0;
                }
                var_r3 = gabi::load<s32>(gabi::load<u32>(temp_r3_3) + 8);
                return var_r3;
            }
            return var_r3;
        }
    }
    return 0;
}

VERIFY(0x0233E21C, func_0233E21C);
