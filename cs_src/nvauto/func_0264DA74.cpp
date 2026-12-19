#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0264DA74 {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static void func_0264DA74(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0264DA74, void, arg0);
    gabi::Local<Frame_0264DA74> frame;

    gabi::store<u8>((u32)((s32)g_100B5F3C.get() + 5), 0u);
    gabi::store<u32>(gabi::ea(frame.get()->sp8), gabi::load<u32>((u32)(arg0 + 8))); gabi::store<u32>(gabi::ea(frame.get()->spC), gabi::load<u32>((u32)(arg0 + 0xc)));
    gabi::call<void>(0x0211B9C8, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8), 1);
    return;
}

VERIFY(0x0264DA74, func_0264DA74);
