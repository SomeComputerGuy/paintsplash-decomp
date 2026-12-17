#include "paintsplash.h"

struct Frame_022468E4 {
    u8 sp8[0x104];
};

static void func_022468E4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022468E4, void, arg0, arg1);
    gabi::Local<Frame_022468E4> frame;

    if (arg1 == 0) {
        gabi::call<void>(0x0211E278, arg0, 0x10028D81);
        return;
    }
    gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x10028D84);
    gabi::call<void>(0x0211E278, arg0, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x022468E4, func_022468E4);
