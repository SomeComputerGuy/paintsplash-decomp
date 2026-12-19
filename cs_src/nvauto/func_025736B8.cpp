#include "paintsplash.h"
#include "g_globals.h"

struct Frame_025736B8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x8];
};

static void func_025736B8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025736B8, void, arg0, arg1);
    gabi::Local<Frame_025736B8> frame;
    s32 iVar1;
    s32 iVar2;

    iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>(gabi::ea(frame.get()->sp8), gabi::load<u32>(gabi::load<u32>((u32)(iVar1 + 0x6c)))); gabi::store<u32>(gabi::ea(frame.get()->spC), gabi::load<u32>(gabi::load<u32>((u32)(iVar1 + 0x6c)) + 1 * 4));
    iVar1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    if (iVar1 == 0) {
        gabi::store<u32>(gabi::ea(frame.get()->sp20), 0u);
        gabi::store<u32>(gabi::ea(frame.get()->sp1C), gabi::load<u32>(gabi::ea(frame.get()->spC)));
        gabi::store<u32>(gabi::ea(frame.get()->sp10), 0u); gabi::store<u32>(gabi::ea(frame.get()->sp14), 0u);
        gabi::store<u32>(gabi::ea(frame.get()->sp18), gabi::load<u32>(gabi::ea(frame.get()->sp8)));
        gabi::store<u32>(gabi::ea(frame.get()->sp24), 0u);
        iVar1 = gabi::call<s32>(0x02301FD8, (s32)g_100B5F20.get(), 0);
        iVar2 = gabi::call<s32>(0x0211E564, arg1);
        gabi::call<void>(0x022DD400, arg0, iVar1, iVar2, (s32)gabi::ea(frame.get()->sp18));
    } else {
        iVar1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        gabi::store<u32>(gabi::ea(frame.get()->sp10), gabi::load<u32>((u32)(iVar1 + 0x14)));
        gabi::store<u32>(gabi::ea(frame.get()->sp18), gabi::load<u32>(gabi::ea(frame.get()->sp8)));
        gabi::store<u32>(gabi::ea(frame.get()->sp24), 0u); gabi::store<u32>(gabi::ea(frame.get()->sp14), 0u);
        gabi::store<u32>(gabi::ea(frame.get()->sp1C), gabi::load<u32>(gabi::ea(frame.get()->spC)));
        gabi::store<u32>(gabi::ea(frame.get()->sp20), gabi::load<u32>(gabi::ea(frame.get()->sp10)));
        iVar1 = gabi::call<s32>(0x02301FD8, (s32)g_100B5F20.get(), 0);
        iVar2 = gabi::call<s32>(0x0211E564, arg1);
        gabi::call<void>(0x022DD400, arg0, iVar1, iVar2, (s32)gabi::ea(frame.get()->sp18));
    }
    return;
}

VERIFY(0x025736B8, func_025736B8);
