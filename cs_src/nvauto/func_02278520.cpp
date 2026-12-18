#include "paintsplash.h"

struct Frame_02278520 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x8];
};

static s32 func_02278520(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02278520, s32, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02278520> frame;
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    var_r31 = arg3;
    if (var_r31 == -1 && gabi::call<s32>(0x02275498, arg0, arg1, arg2) != 0) {
        callRet0 = gabi::call<s32>(0x02277F1C, arg2);
        if (callRet0 != 0) {
            gabi::store<s32>(gabi::ea(frame.get()->sp14), arg2); gabi::store<s32>(gabi::ea(frame.get()->spC), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), arg2); gabi::store<s32>(gabi::ea(frame.get()->sp18), 0);
            callRet1 = gabi::call<s32>(0x02276528, arg0, arg1, (s32)gabi::ea(frame.get()->sp8));
            if (callRet1 != 0) {
                goto block_6;
            }
        } else {
            callRet2 = gabi::call<s32>(0x02277F28, arg0, arg1, arg2);
            if (callRet2 != 0) {
    block_6:
                var_r31 = 0xE;
            }
        }
    }
    return var_r31;
}

VERIFY(0x02278520, func_02278520);
