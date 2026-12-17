#include "paintsplash.h"

struct Frame_022CCF94 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x20];
};

static void func_022CCF94(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022CCF94, void, arg0, arg1, arg2);
    gabi::Local<Frame_022CCF94> frame;
    s32 temp_r30;
    s32 var_r4;
    s32 callRet0;
    s32 callRet1;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4));
    gabi::call<void>(0x022CB708, arg0, (s32)gabi::ea(frame.get()->sp8), arg2);
    var_r4 = 0x1003231B;
    callRet0 = gabi::call<s32>(0x02414A40, arg1);
    temp_r30 = gabi::call<s32>(0x02115570, gabi::load<s32>(callRet0 + 0x30) + 0x40);
    if ((s32)gabi::load<u8>(arg2 + 0x299) != 0) {
        var_r4 = arg2 + 0x299;
    }
    callRet1 = gabi::call<s32>(0x0211E278, (s32)gabi::ea(frame.get()->sp10), var_r4);
    gabi::call<void>(0x02011D3C, temp_r30, callRet1, 0, -1);
    gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp10), 1, 0);
}

VERIFY(0x022CCF94, func_022CCF94);
