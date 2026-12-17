#include "paintsplash.h"

struct Frame_026D5414 {
    u8 sp8[0x10];
    u8 sp18[0x14];
};

static s32 func_026D5414(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026D5414, s32, arg0, arg1);
    gabi::Local<Frame_026D5414> frame;
    s32 var_r31;
    s32 callRet0;

    var_r31 = 0;
    callRet0 = gabi::call<s32>(0x026D172C, arg1, (s32)gabi::ea(frame.get()->sp8));
    if (callRet0 != 0) {
        var_r31 = gabi::load<s32>(gabi::ea(frame.get()->sp18));
    }
    return var_r31 * 0xCD00;
}

VERIFY(0x026D5414, func_026D5414);
