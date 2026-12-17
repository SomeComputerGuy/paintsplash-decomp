#include "paintsplash.h"

struct Frame_021ACB20 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_021ACB20(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021ACB20, void, arg0);
    gabi::Local<Frame_021ACB20> frame;
    s32 temp_r31;
    s32 callRet0;

    temp_r31 = arg0 + 0x3450;
    callRet0 = gabi::call<s32>(0x02414A40, temp_r31);
    if (callRet0 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r31 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x3450));
        gabi::call<void>(0x0216B9C8, gabi::load<s32>(0x100B5F4Cu), (s32)gabi::ea(frame.get()->sp8));
        gabi::store<s32>(arg0 + 0x3450, 0);
        gabi::store<s32>(temp_r31 + 4, 0);
    }
}

VERIFY(0x021ACB20, func_021ACB20);
