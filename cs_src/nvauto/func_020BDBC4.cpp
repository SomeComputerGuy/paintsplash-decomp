#include "paintsplash.h"

struct Frame_020BDBC4 {
    u8 sp8[0xC];
    u8 sp14[0x14];
};

static s32 func_020BDBC4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020BDBC4, s32, arg0);
    gabi::Local<Frame_020BDBC4> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 0x1B);
    if (temp_r3 != 0) {
        callRet0 = gabi::call<s32>(0x020BDA28, arg0);
        gabi::call<void>(0x020F95C0, temp_r3, callRet0);
        if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
            gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
            if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0x3B) {
                callRet1 = gabi::call<s32>(0x020BDDFC, arg0);
                gabi::call<void>(0x020F95C0, temp_r3, callRet1);
                if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
                    gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
                    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x3C) {
                        gabi::call<void>(0x020B7CA0, arg0, (s32)gabi::ea(frame.get()->sp14), 0x1000E5CC);
                        gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
                        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
                        gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
                        gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
                        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
                    } else {
                        callRet2 = gabi::call<s32>(0x020BDDFC, arg0);
                        gabi::call<void>(0x020F95C0, temp_r3, callRet2);
                    }
                }
            } else {
                gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp8));
            }
        }
    }
    return temp_r3;
}

VERIFY(0x020BDBC4, func_020BDBC4);
