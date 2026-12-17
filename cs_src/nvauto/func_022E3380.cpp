#include "paintsplash.h"

struct Frame_022E3380 {
    u8 spC[0x8];
};

static void func_022E3380(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E3380, void, arg0, arg1);
    gabi::Local<Frame_022E3380> frame;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->spC), arg1);
    gabi::call<void>(0x022E2644, (s32)gabi::ea(frame.get()->spC));
    gabi::store<s8>(arg1 + 0xC18, (s8)0);
    callRet0 = gabi::call<s32>(0x022EAE10, arg1);
    if (callRet0 != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x974) + 0x124), arg1, 1);
    }
}

VERIFY(0x022E3380, func_022E3380);
