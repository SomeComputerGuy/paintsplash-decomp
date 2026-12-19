#include "paintsplash.h"
#include "g_globals.h"

struct Frame_025A5100 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static s32 func_025A5100(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025A5100, s32, arg0);
    gabi::Local<Frame_025A5100> frame;
    s32 temp_r30;
    s32 var_r28;
    s32 var_r31;
    s32 callRet0;

    temp_r30 = arg0 + 8; var_r28 = 0; var_r31 = 8;
loop_1:
    if ((gabi::load<s32>(temp_r30 + var_r28) | gabi::load<s32>(temp_r30 + var_r28 + 4)) != 0 && gabi::call<s32>(0x02414A40, temp_r30 + var_r28) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r30 + var_r28)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r30 + var_r28 + 4));
        callRet0 = gabi::call<s32>(0x0211B634, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8));
        if (callRet0 == 0) {
            return 0;
        }
    }
    var_r31 -= 1;
    var_r28 += 0x10;
    if (var_r31 == 0) {
        return 1;
    }
    goto loop_1;
}

VERIFY(0x025A5100, func_025A5100);
