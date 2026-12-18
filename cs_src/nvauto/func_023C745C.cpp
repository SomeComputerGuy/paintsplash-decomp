#include "paintsplash.h"

struct Frame_023C745C {
    u8 sp8[0x3FE];
    u8 sp406[0x6];
};

static void func_023C745C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023C745C, void, arg0, arg1, arg2);
    gabi::Local<Frame_023C745C> frame;
    s32 arg2_00;

    arg2_00 = gabi::call<s32>(0x027464AC, (s32)gabi::ea(frame.get()->sp8), 0x1ff, arg1, arg2);
    gabi::store<u16>(gabi::ea(frame.get()->sp406), 0u);
    if (0x1ff < arg2_00) {
        arg2_00 = 0x1ff;
    }
    gabi::call<void>(0x023C7358, arg0, (s32)gabi::ea(frame.get()->sp8), arg2_00, 0, 0, 0, 0);
    return;
}

VERIFY(0x023C745C, func_023C745C);
