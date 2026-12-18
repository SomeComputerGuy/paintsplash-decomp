#include "paintsplash.h"

struct Frame_0224602C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_0224602C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0224602C, void, arg0, arg1, arg2);
    gabi::Local<Frame_0224602C> frame;
    u32 temp_r12;
    u32 temp_r12_2;
    u32 var_r0;
    u32 var_r3;
    s32 temp_r29;
    s32 var_r27;
    s32 var_r28;
    s32 callRet0;

    temp_r29 = arg1 + 0x600; var_r27 = 0x180; var_r28 = 0;
loop_1:
    temp_r12 = gabi::load<u32>(temp_r29 + var_r28);
    if (temp_r12 != 0u) {
        var_r3 = temp_r12;
        if (var_r3 != 0u) {
            var_r3 = gabi::load<u32>(temp_r12);
        }
        callRet0 = gabi::call<s32>(0x02247378, (s32)var_r3);
        if (callRet0 != 0) {
            temp_r12_2 = gabi::load<u32>(temp_r29 + var_r28);
            var_r0 = temp_r12_2;
            if (temp_r12_2 != 0u) {
                var_r0 = gabi::load<u32>(temp_r12_2);
            }
            if (var_r0 == (u32)arg2) {
                gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), 0);
                gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp8), (s32)temp_r12_2);
            } else {
                goto block_9;
            }
        } else {
            goto block_9;
        }
    } else {
block_9:
        var_r27 -= 1;
        var_r28 += 4;
        if (var_r27 == 0) {
            gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), 0);
            gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp8), 0);
        } else {
            goto loop_1;
        }
    }
    gabi::store<s32>(arg0, gabi::load<s32>(gabi::ea(frame.get()->sp8))); gabi::store<s32>(arg0 + 4, gabi::load<s32>(gabi::ea(frame.get()->spC))); gabi::store<s32>(arg0 + 8, gabi::load<s32>(gabi::ea(frame.get()->sp10))); gabi::store<s32>(arg0 + 0xC, gabi::load<s32>(gabi::ea(frame.get()->sp14)));
}

VERIFY(0x0224602C, func_0224602C);
