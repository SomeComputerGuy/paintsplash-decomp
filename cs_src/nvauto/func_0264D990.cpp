#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0264D990 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_0264D990(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0264D990, void, arg0, arg1);
    gabi::Local<Frame_0264D990> frame;

    if (arg0 != 0) {
        gabi::call<void>(0x0264D950, arg0);
        gabi::store<u32>(gabi::ea(frame.get()->spC), gabi::load<u32>((u32)(arg0 + 0xc))); gabi::store<u32>(gabi::ea(frame.get()->sp8), gabi::load<u32>((u32)(arg0 + 8)));
        gabi::call<void>(0x021172C8, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8));
        if (arg0 != -0x20) {
            gabi::call<void>(0x020004B0, arg0 + 0x20, 1, 0);
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x0264D990, func_0264D990);
