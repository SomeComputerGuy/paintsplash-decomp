#include "paintsplash.h"

struct Frame_026486E0 {
    u8 sp8[0x24];
};

static u8 func_026486E0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026486E0, u8, arg0, arg1);
    gabi::Local<Frame_026486E0> frame;
    u32 piVar1;
    u32 pcVar2;
    u32 pcVar3;
    s32 iVar4;

    piVar1 = (u32)gabi::call<s32>(0x0259AEE4, arg0, arg1);
    iVar4 = gabi::load<s32>(piVar1);
    gabi::call<void>(0x020004B0, (s32)gabi::ea(frame.get()->sp8), 0, 0);
    pcVar2 = (u32)(iVar4 + -1);
    do {
        pcVar2 = pcVar2 + 1;
    } while (gabi::load<s8>(pcVar2) != '\0');
    gabi::call<void>(0x020009DC, (s32)gabi::ea(frame.get()->sp8), iVar4, (s32)pcVar2 - iVar4);
    pcVar2 = 0x10093d07u;
    do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
    } while (gabi::load<s8>(pcVar2) != '\0');
    iVar4 = gabi::call<s32>(0x02001334, (s32)gabi::ea(frame.get()->sp8), 0x10093d08, 0, (s32)(pcVar3 + -0x10093d07));
    gabi::call<void>(0x020004B0, (s32)gabi::ea(frame.get()->sp8), 1, 0);
    return (u8)(iVar4 != -1);
}

VERIFY(0x026486E0, func_026486E0);
