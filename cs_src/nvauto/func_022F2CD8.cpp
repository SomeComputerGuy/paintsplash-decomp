#include "paintsplash.h"

struct Frame_022F2CD8 {
    u8 sp8[0x10];
};

static void func_022F2CD8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022F2CD8, void, arg0, arg1);
    gabi::Local<Frame_022F2CD8> frame;

    if (gabi::load<s32>((u32)arg0) != 0) {
        gabi::store<u32>((u32)(arg0 + 0xc), gabi::load<u32>((u32)arg1));
        gabi::store<u32>(gabi::ea(frame.get()->sp8), gabi::load<u32>((u32)arg1) & 0xffffff00u);
        gabi::call<void>(0x022F55E0, gabi::load<s32>((u32)arg0), (s32)gabi::load<u32>(gabi::ea(frame.get()->sp8)), 0);
    }
    return;
}

VERIFY(0x022F2CD8, func_022F2CD8);
