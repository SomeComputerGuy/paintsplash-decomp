#include "paintsplash.h"
#include "g_globals.h"

struct Frame_025013DC {
    u8 sp8[0x20];
};

static s32 func_025013DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x025013DC, s32, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_025013DC> frame;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r29;
    s32 var_r30;
    u32 var_r9;
    u32 temp_r11;
    u32 temp_r27;
    u32 var_r3;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02414A40, (s32)g_100B5EEC.get() + 0x130);
    temp_r11 = gabi::load<u32>(gabi::load<u32>(callRet0 + 0xC) + 0x2B8);
    temp_r6 = gabi::load<s32>(temp_r11 + 0x10); var_r3 = 0u;
    if (temp_r6 != 0 != 0) {
        var_r3 = temp_r11;
    }
    temp_r3 = gabi::call<s32>(0x02339C60, (s32)var_r3, 0x10068CD8, 0);
    temp_r3_2 = gabi::call<s32>(0x025033C4, temp_r3, arg0);
    if (temp_r3_2 >= 0) {
        temp_r27 = (u32)(gabi::load<s32>(temp_r3 + 4) + temp_r3_2 * 0x50);
        gabi::store<s32>(arg1, gabi::load<s32>(temp_r27 + 8));
        gabi::store<s32>(arg2, gabi::load<s32>(temp_r27 + 0xC));
        gabi::store<s8>(arg3, (s8)(gabi::load<s32>(temp_r27 + 0x10) != 0));
        gabi::call<void>(0x02008764, arg4, 0);
        gabi::call<void>(0x02008DA0, arg4, 0xF);
        var_r30 = 0; var_r29 = 0xF;
        do {
            temp_r4 = gabi::load<s32>(temp_r27 + 0x14 + var_r30);
            var_r9 = (u32)(temp_r4 - 1);
loop_5:
            var_r9 += 1;
            if ((s32)gabi::load<u8>(var_r9) != 0) {
                goto loop_5;
            }
            if (var_r9 - temp_r4 != 0) {
                gabi::call<void>(0x0211E278, (s32)gabi::ea(frame.get()->sp8), temp_r4);
                gabi::call<void>(0x02008C98, arg4, (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0);
            }
            var_r29 -= 1;
            var_r30 += 4;
        } while (var_r29 != 0);
        return 1;
    }
    return 0;
}

VERIFY(0x025013DC, func_025013DC);
