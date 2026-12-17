#include "paintsplash.h"

struct Frame_022E33E8 {
    u8 spC[0x8];
};

static void func_022E33E8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E33E8, void, arg0, arg1);
    gabi::Local<Frame_022E33E8> frame;

    gabi::store<s32>(gabi::ea(frame.get()->spC), arg1);
    gabi::call<void>(0x022E2748, (s32)gabi::ea(frame.get()->spC));
    if ((s32)gabi::load<u8>(arg1 + 0xC10) == 0 && gabi::call<s32>(0x022545B4, arg1 + 0xB70) == 0) {
        gabi::call<void>(0x022EB01C, arg1, 4, 0);
        gabi::call<void>(0x022EB8B0, arg1);
    }
}

VERIFY(0x022E33E8, func_022E33E8);
