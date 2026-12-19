#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0257934C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x8];
};

static void func_0257934C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0257934C, void, arg0, arg1);
    gabi::Local<Frame_0257934C> frame;
    s32 iVar1;

    iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
    iVar1 = gabi::call<s32>(0x0226DBCC, arg0);
    gabi::store<u32>(gabi::ea(frame.get()->sp8), gabi::load<u32>((u32)arg1)); gabi::store<u32>(gabi::ea(frame.get()->spC), gabi::load<u32>((u32)(arg1 + 4))); gabi::store<u32>(gabi::ea(frame.get()->sp10), gabi::load<u32>((u32)(arg1 + 8)));
    gabi::call<void>(0x02317774, iVar1, (s32)gabi::ea(frame.get()->sp8));
    return;
}

VERIFY(0x0257934C, func_0257934C);
