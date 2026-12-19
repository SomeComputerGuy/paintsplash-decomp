#include "paintsplash.h"

struct Frame_020B9868 {
    u8 sp8[0xC];
    u8 sp14[0x14];
};

static s32 func_020B9868(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020B9868, s32, arg0, arg1);
    gabi::Local<Frame_020B9868> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    gabi::call<void>(0x020B7760, arg0);
    gabi::store<s32>(arg0 + 0xC, arg1);
    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 8);
    gabi::store<s32>(arg0 + 0x10, temp_r3);
    if (temp_r3 != 0) {
        callRet0 = gabi::call<s32>(0x020B8254, arg0, 1, 0, 0);
        gabi::call<void>(0x020F95C0, temp_r3, callRet0);
        if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
            gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp8));
            if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x2E) {
                callRet1 = gabi::call<s32>(0x020B7D0C, arg0, 0x2E);
                gabi::call<void>(0x020F95C0, gabi::load<s32>(arg0 + 0x10), callRet1);
            }
            gabi::call<void>(0x020B7DF4, arg0, gabi::load<s32>(arg0 + 0x10));
            callRet2 = gabi::call<s32>(0x020B7BCC, arg0);
            gabi::call<void>(0x020F95C0, gabi::load<s32>(arg0 + 0x10), callRet2);
            if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
                return -1;
            }
            gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
            if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 1) {
                callRet3 = gabi::call<s32>(0x020FDB00, 1);
                gabi::call<void>(0x020B7CA0, arg0, (s32)gabi::ea(frame.get()->sp14), callRet3);
                gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
                gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
                return -1;
            }
            return 0;
        }
    }
    return -1;
}

VERIFY(0x020B9868, func_020B9868);
