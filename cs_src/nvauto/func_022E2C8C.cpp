#include "paintsplash.h"

struct Frame_022E2C8C {
    u8 spC[0x8];
};

static void func_022E2C8C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E2C8C, void, arg0, arg1);
    gabi::Local<Frame_022E2C8C> frame;
    s32 callRet0;
    s32 callRet1;

    gabi::store<s32>(gabi::ea(frame.get()->spC), arg1);
    gabi::call<void>(0x022E2644, (s32)gabi::ea(frame.get()->spC));
    gabi::store<s8>(arg1 + 0xC19, (s8)1); gabi::store<s8>(arg1 + 0xC1A, (s8)0);
    callRet0 = gabi::call<s32>(0x022EAE10, arg1);
    if (callRet0 != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x974) + 0x124), arg1, 1);
    }
    callRet1 = gabi::call<s32>(0x0225472C, arg1 + 0xB70);
    if (callRet1 != 0) {
        gabi::call<void>(0x022546D0, arg1 + 0xB70);
    }
}

VERIFY(0x022E2C8C, func_022E2C8C);
