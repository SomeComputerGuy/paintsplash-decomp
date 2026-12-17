#include "paintsplash.h"

struct Frame_026EBFE0 {
    u8 sp8[0x8];
    u8 sp10[0xC];
    u8 sp1C[0x10];
};

static s32 func_026EBFE0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026EBFE0, s32, arg0, arg1);
    gabi::Local<Frame_026EBFE0> frame;
    s32 var_r31;
    s32 callRet0;

    var_r31 = 0;
    callRet0 = gabi::call<s32>(0x026D172C, arg1, (s32)gabi::ea(frame.get()->sp8));
    if (callRet0 != 0) {
        var_r31 = gabi::load<s32>(gabi::ea(frame.get()->sp8)) + gabi::load<s32>(gabi::ea(frame.get()->sp10)) + gabi::load<s32>(gabi::ea(frame.get()->sp1C));
    }
    return var_r31 * 0x2C;
}

VERIFY(0x026EBFE0, func_026EBFE0);
