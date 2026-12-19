#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02579190 {
    u8 sp8[0x20];
};

static void func_02579190(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02579190, void, arg0);
    gabi::Local<Frame_02579190> frame;
    s32 iVar1;
    u32 pcVar2;
    u32 uVar3;
    u32 pcVar4;

    iVar1 = gabi::call<s32>(0x0226DBCC, arg0);
    pcVar2 = gabi::call<u32>(0x023141F0, iVar1);
    iVar1 = gabi::call<s32>(0x0211E278, (s32)gabi::ea(frame.get()->sp8), (s32)pcVar2);
    pcVar2 = 0x1007f283u;
    do {
        pcVar4 = pcVar2;
        pcVar2 = pcVar4 + 1;
    } while (gabi::load<s8>(pcVar2) != '\0');
    uVar3 = gabi::call<u32>(0x02012994, iVar1, 0, gabi::load<s32>((u32)(iVar1 + 0x18)), 0x1007f284, (s32)(pcVar4 + -0x1007f283));
    uVar3 = (u32)((uVar3 ? __builtin_clz(uVar3) : 32));
    gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0);
    if (((uVar3 >> 5 ^ 1) & 0xff) == 0) {
        iVar1 = gabi::call<s32>(0x0226DBCC, arg0);
        gabi::call<void>(0x02316E10, iVar1, 5, 1, 0);
        iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
    }
    return;
}

VERIFY(0x02579190, func_02579190);
