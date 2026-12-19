#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0241987C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_0241987C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0241987C, void, arg0, arg1);
    gabi::Local<Frame_0241987C> frame;

    if (arg0 != 0) {
        gabi::store<u32>(gabi::ea(frame.get()->spC), gabi::load<u32>((u32)(arg0 + 4))); gabi::store<u32>(gabi::ea(frame.get()->sp14), gabi::load<u32>((u32)(arg0 + 0xc))); gabi::store<u32>(gabi::ea(frame.get()->sp8), gabi::load<u32>((u32)arg0)); gabi::store<u32>(gabi::ea(frame.get()->sp10), gabi::load<u32>((u32)(arg0 + 8)));
        gabi::call<void>(0x025E5568, (s32)g_100B5F7C.get(), (s32)gabi::ea(frame.get()->sp8));
        if (gabi::load<s32>((u32)(arg0 + 0x1c)) != 0) {
            gabi::call<void>(0x02387890, gabi::load<s32>((u32)(arg0 + 0x1c)));
            gabi::store<u32>((u32)(arg0 + 0x1c), 0u);
        }
        if (gabi::load<s32>((u32)(arg0 + 0x18)) != 0) {
            gabi::call<void>(0x02377884, gabi::load<s32>((u32)(arg0 + 0x18)));
            gabi::store<u32>((u32)(arg0 + 0x18), 0u);
        }
        if (gabi::load<s32>((u32)(arg0 + 0x14)) != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x14)) + 0x2b4)) + 0x34)));
            gabi::store<u32>((u32)(arg0 + 0x14), 0u);
        }
        if (gabi::load<s32>((u32)(arg0 + 0x24)) != 0) {
            gabi::call<void>(0x02377884, gabi::load<s32>((u32)(arg0 + 0x24)));
            gabi::store<u32>((u32)(arg0 + 0x24), 0u);
        }
        if (gabi::load<s32>((u32)(arg0 + 0x20)) != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x20)) + 0x2b4)) + 0x34)));
            gabi::store<u32>((u32)(arg0 + 0x20), 0u);
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x0241987C, func_0241987C);
