#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0256830C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
};

static void func_0256830C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0256830C, void, arg0, arg1);
    gabi::Local<Frame_0256830C> frame;
    s32 iVar1;
    s32 iVar2;

    iVar1 = gabi::call<s32>(0x0226DBCC, arg0);
    if (gabi::load<s32>((u32)(iVar1 + 0xb2c)) == 0 || gabi::load<s32>((u32)(iVar1 + 0xb2c)) == 1) {
        iVar2 = gabi::call<s32>(0x022ED048, (s32)g_100B5F00.get());
        if (iVar1 != iVar2) {
            iVar2 = 0;
            if (iVar1 != 0) {
                iVar2 = gabi::call<s32>(0x022692E4, iVar1);
            }
            gabi::store<u32>(gabi::ea(frame.get()->sp8), 0u); gabi::store<u32>(gabi::ea(frame.get()->spC), 0u);
            gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp8), iVar2);
            gabi::store<u32>(gabi::ea(frame.get()->sp10), 0u);
            if (iVar2 != 0) {
                gabi::store<u32>(gabi::ea(frame.get()->sp10), gabi::load<u32>((u32)(iVar2 + 0x14)));
            }
            gabi::store<u32>(gabi::ea(frame.get()->sp24), 0u);
            gabi::store<u32>(gabi::ea(frame.get()->sp1C), gabi::load<u32>(gabi::ea(frame.get()->spC)));
            gabi::store<u32>(gabi::ea(frame.get()->sp14), 0u);
            gabi::store<u32>(gabi::ea(frame.get()->sp18), gabi::load<u32>(gabi::ea(frame.get()->sp8)));
            gabi::store<u32>(gabi::ea(frame.get()->sp20), gabi::load<u32>(gabi::ea(frame.get()->sp10)));
            gabi::call<void>(0x0212F130, (s32)g_100B5F40.get(), (s32)gabi::ea(frame.get()->sp18), arg1);
        }
    }
    iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
    return;
}

VERIFY(0x0256830C, func_0256830C);
