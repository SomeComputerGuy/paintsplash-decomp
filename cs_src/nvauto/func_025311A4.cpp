#include "paintsplash.h"
#include "g_globals.h"

struct Frame_025311A4 {
    u8 sp8[0x4];
    u8 spC[0xC];
    u8 sp18[0x4];
    u8 sp1C[0x10];
};

static void func_025311A4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025311A4, void, arg0, arg1);
    gabi::Local<Frame_025311A4> frame;
    s32 temp_r27;
    s32 temp_r3;
    s32 var_r25;
    s32 var_r28;
    s32 var_r31;
    u32 var_r6;
    u32 var_r7;
    u8 temp_r0;
    u8 temp_r8;
    s32 callRet0;

    var_r28 = 4; var_r25 = 0;
loop_1:
    temp_r3 = gabi::call<s32>(0x02318160, (s32)g_100B5F08.get(), var_r25);
    if (temp_r3 != 0) {
        temp_r27 = gabi::call<s32>(0x023141F0, temp_r3);
        callRet0 = gabi::call<s32>(0x0211E564, arg1);
        var_r7 = (u32)(callRet0 - 1); var_r6 = (u32)(temp_r27 - 1);
loop_3:
        var_r6 += 1;
        temp_r8 = gabi::load<u8>(var_r6);
        var_r7 += 1;
        temp_r0 = gabi::load<u8>(var_r7);
        if (temp_r8 == temp_r0) {
            if (temp_r8 != 0) {
                goto loop_3;
            }
        }
        if (temp_r8 - temp_r0 == 0) {
            var_r31 = gabi::call<s32>(0x022692E4, temp_r3);
            gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), 0);
            gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp8), var_r31);
            if (var_r31 != 0) {
                var_r31 = gabi::load<s32>(var_r31 + 0x14);
            }
            gabi::store<s32>(arg0, gabi::load<s32>(gabi::ea(frame.get()->sp8))); gabi::store<s32>(arg0 + 4, gabi::load<s32>(gabi::ea(frame.get()->spC))); gabi::store<s32>(arg0 + 0xC, 0); gabi::store<s32>(arg0 + 8, var_r31);
            return;
        }
        goto block_9;
    }
block_9:
    var_r28 -= 1;
    var_r25 += 1;
    if (var_r28 == 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp18), 0); gabi::store<s32>(gabi::ea(frame.get()->sp1C), 0);
        gabi::store<s32>(arg0, gabi::load<s32>(gabi::ea(frame.get()->sp18))); gabi::store<s32>(arg0 + 4, gabi::load<s32>(gabi::ea(frame.get()->sp1C))); gabi::store<s32>(arg0 + 0xC, 0); gabi::store<s32>(arg0 + 8, 0);
        return;
    }
    goto loop_1;
}

VERIFY(0x025311A4, func_025311A4);
