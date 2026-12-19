#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02552DB4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
};

static void func_02552DB4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02552DB4, void, arg0, arg1);
    gabi::Local<Frame_02552DB4> frame;
    s32 iVar1;
    s32 arg2;

    iVar1 = gabi::call<s32>(0x022D9420, (s32)g_100B5EF4.get());
    if (iVar1 == 0) {
        gabi::store<u32>(gabi::ea(frame.get()->sp8), gabi::load<u32>(0x10077ED8u)); gabi::store<u32>(gabi::ea(frame.get()->spC), gabi::load<u32>(0x10077ED8u)); gabi::store<u32>(gabi::ea(frame.get()->sp10), gabi::load<u32>(0x10077ED8u));
        iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
        gabi::store<u32>((u32)arg0, gabi::load<u32>(gabi::ea(frame.get()->sp8)));
        gabi::store<u32>((u32)(arg0 + 8), gabi::load<u32>(gabi::ea(frame.get()->sp10)));
        gabi::store<u32>((u32)(arg0 + 4), gabi::load<u32>(gabi::ea(frame.get()->spC)));
    } else {
        gabi::store<u32>(gabi::ea(frame.get()->sp8), gabi::load<u32>(0x10077ED8u)); gabi::store<u32>(gabi::ea(frame.get()->sp10), gabi::load<u32>(0x10077ED8u)); gabi::store<u32>(gabi::ea(frame.get()->spC), gabi::load<u32>(0x10077ED8u));
        iVar1 = gabi::call<s32>(0x0225A598, iVar1);
        arg2 = gabi::call<s32>(0x0211E564, arg1);
        gabi::call<void>(0x021C7C9C, iVar1, (s32)gabi::ea(frame.get()->sp8), arg2);
        iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
        gabi::store<u32>((u32)arg0, gabi::load<u32>(gabi::ea(frame.get()->sp8)));
        gabi::store<u32>((u32)(arg0 + 4), gabi::load<u32>(gabi::ea(frame.get()->spC)));
        gabi::store<u32>((u32)(arg0 + 8), gabi::load<u32>(gabi::ea(frame.get()->sp10)));
    }
    return;
}

VERIFY(0x02552DB4, func_02552DB4);
