#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02282E90 {
    u8 sp8[0x1];
    u8 sp9[0x1];
    u8 spA[0xE];
    u8 sp18[0xC];
};

static u32 func_02282E90(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02282E90, u32, arg0, arg1);
    gabi::Local<Frame_02282E90> frame;
    u32 uVar1;
    s32 iVar2;
    s32 iVar3;

    gabi::store<s8>(gabi::ea(frame.get()->sp9), (s8)'\0'); gabi::store<u8>(gabi::ea(frame.get()->spA), 1u);
    gabi::store<u32>(gabi::ea(frame.get()->sp18) + 1 * 4, 0xffffffffu);
    gabi::store<u8>(gabi::ea(frame.get()->sp8), 0u);
    gabi::store<u32>(gabi::ea(frame.get()->sp18) + 0 * 4, 0xffffffffu);
    uVar1 = gabi::call<u32>(0x02281D94, arg1);
    gabi::store<u8>(gabi::ea(frame.get()->spA), (u8)((u8)uVar1 ^ 1));
    uVar1 = gabi::call<u32>(0x02281DBC, arg0, arg1, (s32)gabi::ea(frame.get()->sp8));
    iVar2 = gabi::call<s32>(0x02280F04, arg0, arg1, (s32)uVar1);
    iVar3 = gabi::call<s32>(0x022812D4, arg0, arg1, (s32)uVar1);
    if (gabi::load<s8>(gabi::ea(frame.get()->sp9)) != '\0' && gabi::load<u8>(gabi::ea(frame.get()->spA)) != 0) {
        gabi::store<u32>(gabi::ea(frame.get()->sp18) + 0 * 4, uVar1);
        gabi::call<void>(0x022850D4, (s32)g_100B4974.get(), arg0, arg1, (s32)gabi::ea(frame.get()->sp18), (s32)gabi::ea(frame.get()->sp8));
    }
    return (u32)(((s32)(uVar1 & 0x20 ? 0u : (u32)1 << (uVar1 & 0x1F))) | ((s32)(iVar2 & 0x20 ? 0u : (u32)1 << (iVar2 & 0x1F))) | ((s32)(iVar3 & 0x20 ? 0u : (u32)1 << (iVar3 & 0x1F))));
}

VERIFY(0x02282E90, func_02282E90);
