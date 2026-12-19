#include "paintsplash.h"

struct Frame_020C1680 {
    u8 sp8[0xC];
    u8 sp14[0x10];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x10];
};

static s32 func_020C1680(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020C1680, s32, arg0, arg1, arg2);
    gabi::Local<Frame_020C1680> frame;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    gabi::call<void>(0x020B7760, arg0);
    gabi::store<s32>(arg0 + 0xC, arg1); gabi::store<s8>(arg0 + 2, (s8)1);
    gabi::store<s32>(arg0 + 0x30, gabi::load<s32>(arg2 + 8));
    gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x25) {
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp8));
        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x28) {
            callRet0 = gabi::call<s32>(0x020BC294, arg0);
            gabi::store<s32>(arg0 + 0x10, callRet0);
            gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
            if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 1) {
                goto block_10;
            }
        } else {
            callRet1 = gabi::call<s32>(0x020BDDFC, arg0);
            gabi::store<s32>(arg0 + 0x10, callRet1);
            gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
            if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 1) {
                goto block_10;
            }
        }
    } else if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x2A) {
        gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp8));
        callRet2 = gabi::call<s32>(0x020BDEBC, arg0, 1);
        gabi::store<s32>(arg0 + 0x10, callRet2);
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 1) {
            goto block_10;
        }
    } else {
        gabi::store<s32>(gabi::ea(frame.get()->sp24), 0x25); gabi::store<s32>(gabi::ea(frame.get()->sp28), 0x2A);
        gabi::call<void>(0x020B85E0, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp24), 2);
        gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
        gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 1) {
block_10:
            if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x26 && gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x27 && gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x29) {
                gabi::call<void>(0x020FBCCC, (s32)gabi::ea(frame.get()->sp2C));
                gabi::call<s32>(0x020FDB00, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
                gabi::call<void>(0x020FC080, (s32)gabi::ea(frame.get()->sp2C), 0x1000E7B8);
                gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp2C), (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp2C), 2);
            }
        }
    }
    if ((s32)gabi::load<u8>(arg0 + 1) != 0 || (s32)gabi::load<u8>(arg0) != 0) {
        return -1;
    }
    return 0;
}

VERIFY(0x020C1680, func_020C1680);
