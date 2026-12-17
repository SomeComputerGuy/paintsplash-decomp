#include "paintsplash.h"

struct Frame_023AEC64 {
    u8 sp8[0x10];
    u8 sp18[0x14];
};

static void func_023AEC64(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023AEC64, void, arg0, arg1, arg2);
    gabi::Local<Frame_023AEC64> frame;

    if (arg2 != 0) {
        gabi::call<void>(0x02267178, (s32)gabi::ea(frame.get()->sp8), arg1);
        gabi::call<void>(0x0226DCAC, gabi::load<s32>(arg0 + 0xE0) + 0x1C0, (s32)gabi::ea(frame.get()->sp8));
        gabi::store<s8>(arg0 + 0x130, (s8)1);
        return;
    }
    gabi::call<void>(0x02267178, (s32)gabi::ea(frame.get()->sp18), arg1);
    gabi::call<void>(0x0226DCAC, gabi::load<s32>(arg0 + 0xE0) + 0x1B0, (s32)gabi::ea(frame.get()->sp18));
    gabi::store<s8>(arg0 + 0x130, (s8)1);
}

VERIFY(0x023AEC64, func_023AEC64);
