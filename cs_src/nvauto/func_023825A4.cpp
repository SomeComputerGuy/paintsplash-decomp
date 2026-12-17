#include "paintsplash.h"

struct Frame_023825A4 {
    u8 sp8[0x4];
};

static void func_023825A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023825A4, void, arg0);
    gabi::Local<Frame_023825A4> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    if ((s32)gabi::load<u8>(arg0 + 0x13C) != 0) {
        gabi::call<void>(0x023761A4, gabi::load<s32>(arg0 + 0x140));
        temp_r3 = gabi::load<s32>(arg0 + 0x140);
        if (gabi::load<s32>(gabi::load<u32>(temp_r3 + 0x18) + 8) != 0) {
            gabi::call<void>(0x023761FC, temp_r3);
            gabi::call<void>(0xC0004EA0);
            callRet0 = gabi::call<s32>(0xC0004ED8);
            if (callRet0 == 1) {
                goto block_3;
            }
        } else {
            callRet1 = gabi::call<s32>(0xC0004ED8);
            if (callRet1 != 1) {
            } else {
    block_3:
                callRet2 = gabi::call<s32>(0xC0004ED0, (s32)gabi::ea(frame.get()->sp8), 0);
                if (callRet2 != 0) {
                    gabi::call<void>(0xC0004EB8, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
                }
            }
        }
    }
}

VERIFY(0x023825A4, func_023825A4);
