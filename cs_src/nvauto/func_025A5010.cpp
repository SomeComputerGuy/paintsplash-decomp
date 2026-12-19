#include "paintsplash.h"
#include "g_globals.h"

struct Frame_025A5010 {
    u8 sp10[0x40];
};

static void func_025A5010(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025A5010, void, arg0, arg1);
    gabi::Local<Frame_025A5010> frame;
    s32 temp_r31;
    s32 temp_ret;
    s32 var_r28;
    s32 var_r29;
    u32 spC;
    s32 sp8;
    u32 temp_retR4;

    gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp10), 0x10087600);
    var_r28 = 8; var_r29 = 0; temp_r31 = arg0 + 8;
loop_1:
    if ((gabi::load<s32>(temp_r31 + var_r29) | gabi::load<s32>(temp_r31 + var_r29 + 4)) == 0 || gabi::call<s32>(0x02414A40, temp_r31 + var_r29) == 0) {
        temp_ret = gabi::call<s32>(0x0211AF14, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp10), 0, 1); temp_retR4 = gabi::cpu->r[4];
        sp8 = temp_ret; spC = temp_retR4;
        gabi::store<s32>(temp_r31 + var_r29, sp8);
        gabi::store<u32>(temp_r31 + var_r29 + 4, spC);
        return;
    }
    var_r28 -= 1;
    var_r29 += 0x10;
    if (var_r28 == 0) {
        return;
    }
    goto loop_1;
}

VERIFY(0x025A5010, func_025A5010);
