#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0257418C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
};

static void func_0257418C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0257418C, void, arg0);
    gabi::Local<Frame_0257418C> frame;
    s32 iVar1;

    gabi::call<void>(0x02300C38, (s32)gabi::ea(frame.get()->sp8), (s32)g_100B5F20.get());
    iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
    gabi::store<u32>((u32)(arg0 + 8), gabi::load<u32>(gabi::ea(frame.get()->sp10)));
    gabi::store<u32>((u32)(arg0 + 4), gabi::load<u32>(gabi::ea(frame.get()->spC)));
    gabi::store<u32>((u32)arg0, gabi::load<u32>(gabi::ea(frame.get()->sp8)));
    return;
}

VERIFY(0x0257418C, func_0257418C);
