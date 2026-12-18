#include "paintsplash.h"

struct Frame_02432104 {
    u8 sp8[0x24];
};

static s32 func_02432104(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02432104, s32, arg0, arg1, arg2);
    gabi::Local<Frame_02432104> frame;
    s32 var_r31;
    s32 callRet0;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x104)), var_r31 == 0 == 0)) {
        callRet0 = gabi::call<s32>(0x0211E278, (s32)gabi::ea(frame.get()->sp8), 0x10046CA0);
        gabi::call<void>(0x02437520, var_r31, callRet0, 0x10, 0, 0x7FFFFFFF, 0x1000, 0x20);
        gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0);
        gabi::store<s32>(var_r31 + 0xD4, arg2); gabi::store<s32>(var_r31 + 0xD0, arg1); gabi::store<s32>(var_r31 + 0xA8, 0x10046CB4); gabi::store<s32>(var_r31 + 0xC0, 0); gabi::store<s32>(var_r31 + 0xC8, 0); gabi::store<s8>(var_r31 + 0xC4, (s8)0); gabi::store<s32>(var_r31 + 0xCC, 0); gabi::store<s8>(var_r31 + 0xBC, (s8)0);
        gabi::call<void>(0xC00046C0, var_r31 + 0xD8);
        gabi::store<s32>(var_r31 + 0xB4, 0); gabi::store<s32>(var_r31 + 0xAC, 0);
    }
    return var_r31;
}

VERIFY(0x02432104, func_02432104);
