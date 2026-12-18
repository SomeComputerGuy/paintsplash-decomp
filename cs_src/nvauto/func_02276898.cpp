#include "paintsplash.h"

struct Frame_02276898 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
};

static s32 func_02276898(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02276898, s32, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02276898> frame;
    s32 var_r3;
    s32 callRet0;
    s32 callRet1;

    var_r3 = arg3;
    if (var_r3 == -1) {
        callRet0 = gabi::call<s32>(0x02275498, arg0, arg1, arg2);
        if (callRet0 != 0) {
            gabi::store<s32>(gabi::ea(frame.get()->sp8), arg2); gabi::store<s32>(gabi::ea(frame.get()->spC), arg2); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp18), 0);
            callRet1 = gabi::call<s32>(0x02276528, arg0, arg1, (s32)gabi::ea(frame.get()->sp8));
            if (callRet1 != 0) {
                return 0xE;
            }
        }
        var_r3 = -1;
        return var_r3;
    }
    return var_r3;
}

VERIFY(0x02276898, func_02276898);
