#include "paintsplash.h"

struct Frame_022CB708 {
    u8 sp8[0x20];
};

static void func_022CB708(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022CB708, void, arg0, arg1, arg2);
    gabi::Local<Frame_022CB708> frame;
    s32 temp_r30;
    s32 var_r4;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x02414A40, arg1);
    temp_r30 = gabi::call<s32>(0x02115570, gabi::load<s32>(callRet0 + 0x30) + 0x30);
    var_r4 = 0;
    if ((s32)gabi::load<u8>(arg2) != 0) {
        var_r4 = arg2;
    }
    callRet1 = gabi::call<s32>(0x0211E278, (s32)gabi::ea(frame.get()->sp8), var_r4);
    gabi::call<void>(0x02011D3C, temp_r30, callRet1, 0, -1);
    gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0);
}

VERIFY(0x022CB708, func_022CB708);
