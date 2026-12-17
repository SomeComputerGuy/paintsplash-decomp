#include "paintsplash.h"

struct Frame_022E37B0 {
    u8 sp8[0x8];
};

static void func_022E37B0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E37B0, void, arg0, arg1);
    gabi::Local<Frame_022E37B0> frame;
    s32 callRet0;
    s32 callRet1;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), arg1);
    callRet0 = gabi::call<s32>(0x022545B4, arg1 + 0xB70);
    if (callRet0 == 0) {
        callRet1 = gabi::call<s32>(0x02260974, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
        if (gabi::load<s32>(callRet1 + 0x20) == 0x11) {
            gabi::call<void>(0x022EB01C, gabi::load<s32>(gabi::ea(frame.get()->sp8)), 0x11, 0);
            gabi::call<void>(0x022EBB98, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
            return;
        }
        gabi::call<void>(0x022EE3F8, (s32)gabi::ea(frame.get()->sp8), 1, 1);
        gabi::call<void>(0x022EB01C, gabi::load<s32>(gabi::ea(frame.get()->sp8)), 4, 0);
    }
}

VERIFY(0x022E37B0, func_022E37B0);
