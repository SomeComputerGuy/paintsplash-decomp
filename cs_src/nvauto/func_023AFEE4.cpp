#include "paintsplash.h"

struct Frame_023AFEE4 {
    u8 sp8[0x10];
};

static s32 func_023AFEE4(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x023AFEE4, s32, arg0, arg1, farg0);
    gabi::Local<Frame_023AFEE4> frame;
    s32 temp_r7;

    temp_r7 = gabi::load<s32>(arg0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(gabi::fmadds((f32)(f64)(gabi::load<s32>(arg1) - temp_r7), farg0, (f32)(f64)temp_r7)));
    return gabi::load<s32>(gabi::ea(frame.get()->sp8));
}

VERIFY(0x023AFEE4, func_023AFEE4);
