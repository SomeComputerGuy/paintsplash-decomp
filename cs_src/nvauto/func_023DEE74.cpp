#include "paintsplash.h"

struct Frame_023DEE74 {
    u8 sp8[0xC];
};

static s32 func_023DEE74(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023DEE74, s32, arg0, arg1);
    gabi::Local<Frame_023DEE74> frame;
    u32 var_r11;
    s32 var_ctr;
    s32 var_r9;

    gabi::call<void>(0x023DEDCC, arg0, (s32)gabi::ea(frame.get()->sp8));
    var_r9 = 0; var_ctr = 3; var_r11 = gabi::ea(frame.get()->sp8);
loop_1:
    if (gabi::load<s32>(arg1 + var_r9) > 0 && gabi::load<s32>(var_r11) == 0) {
        return 0;
    }
    var_r9 += 4;
    var_r11 += 4;
    var_ctr -= 1;
    if (var_ctr == 0) {
        return 1;
    }
    goto loop_1;
}

VERIFY(0x023DEE74, func_023DEE74);
