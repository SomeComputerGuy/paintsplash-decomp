#include "paintsplash.h"
#include "g_globals.h"

struct Frame_026295EC {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
};

static void func_026295EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026295EC, void, arg0);
    gabi::Local<Frame_026295EC> frame;
    s32 iVar1;

    iVar1 = gabi::call<s32>(0x02414A40, gabi::load<s32>((u32)(arg0 + 0x5c)) + 0x10);
    if (iVar1 != 0) {
        gabi::call<void>(0x02631CDC, (s32)gabi::ea(frame.get()->sp8), gabi::load<s32>((u32)(arg0 + 0x58)), 0x1009214c);
        iVar1 = gabi::call<s32>(0x02414A40, gabi::load<s32>((u32)(arg0 + 0x5c)) + 0x10);
        gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::fadds_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp10)), g_10092148.get()));
        gabi::store<u32>((u32)(iVar1 + 0xa8), gabi::load<u32>((u32)(arg0 + 0x160)));
        gabi::store<u32>((u32)(iVar1 + 0xac), gabi::load<u32>(gabi::ea(frame.get()->spC)));
        gabi::store<f32>((u32)(iVar1 + 0xb0), gabi::load<f32>(gabi::ea(frame.get()->sp10)));
    }
    return;
}

VERIFY(0x026295EC, func_026295EC);
