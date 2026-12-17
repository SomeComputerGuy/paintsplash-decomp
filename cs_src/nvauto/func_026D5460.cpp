#include "paintsplash.h"

struct Frame_026D5460 {
    u8 sp8[0x1C];
    u8 sp24[0x8];
};

static s32 func_026D5460(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026D5460, s32, arg0, arg1);
    gabi::Local<Frame_026D5460> frame;
    s32 var_r31;
    s32 callRet0;

    var_r31 = 1;
    callRet0 = gabi::call<s32>(0x026D172C, arg1, (s32)gabi::ea(frame.get()->sp8));
    if (callRet0 != 0) {
        var_r31 = gabi::load<s32>(gabi::ea(frame.get()->sp24));
    }
    return var_r31;
}

VERIFY(0x026D5460, func_026D5460);
