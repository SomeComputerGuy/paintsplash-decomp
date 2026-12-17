#include "paintsplash.h"

struct Frame_020166E4 {
    u8 sp8[0x404];
};

static void func_020166E4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020166E4, void, arg0, arg1);
    gabi::Local<Frame_020166E4> frame;

    gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x100022F8);
    if (arg1 != 0) {
        gabi::call<void>(0x0211E278, arg1, (s32)gabi::ea(frame.get()->sp8));
    }
}

VERIFY(0x020166E4, func_020166E4);
