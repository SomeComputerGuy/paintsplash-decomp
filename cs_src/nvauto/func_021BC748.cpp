#include "paintsplash.h"
#include "g_globals.h"

struct Frame_021BC748 {
    u8 sp8[0x4];
    u8 spC[0x10];
};

static void func_021BC748(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021BC748, void, arg0, arg1, arg2);
    gabi::Local<Frame_021BC748> frame;
    u32 uVar1;
    s32 iVar2;
    u32 uVar3;

    gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 4)) + 0x1c)));
    gabi::store<s32>((u32)(arg0 + 0x2bd0), arg1);
    iVar2 = gabi::call<s32>(0x02414A40, arg2);
    uVar3 = 0u;
    if (iVar2 != 0) {
        uVar3 = gabi::call<u32>(0x021348F4, iVar2);
    }
    gabi::store<u32>((u32)(arg0 + 0x2bc8), uVar3);
    gabi::call<void>(0x02165DF8, (s32)g_100B5F50.get(), (s32)gabi::ea(frame.get()->sp8));
    gabi::store<u32>((u32)(arg0 + 0x2bb8), gabi::load<u32>(gabi::ea(frame.get()->sp8)));
    gabi::store<u32>((u32)(arg0 + 0x2bbc), gabi::load<u32>(gabi::ea(frame.get()->spC)));
    gabi::store<u32>((u32)(arg0 + 0x120), gabi::load<u32>((u32)(arg0 + 0x120)) & 0xfffaffffu | 0x180000);
    iVar2 = gabi::load<s32>((u32)(arg0 + 0x2bc8));
    uVar3 = gabi::load<u32>((u32)(iVar2 + 0x118)); uVar1 = gabi::load<u32>((u32)(iVar2 + 0x114));
    gabi::store<u32>((u32)(arg0 + 0x11c), gabi::load<u32>((u32)(iVar2 + 0x11c)));
    gabi::store<u32>((u32)(arg0 + 0x114), uVar1);
    gabi::store<u32>((u32)(arg0 + 0x118), uVar3);
    gabi::call<void>(0x021C3744, arg0 + 0x210, gabi::load<s32>((u32)(arg0 + 0x2bc8)), arg0);
    gabi::store<u32>((u32)(arg0 + 0x3050), 0u);
    gabi::store<u8>((u32)(arg0 + 0x3095), 0u);
    uVar3 = gabi::load<u32>(0x10021374u);
    gabi::store<u32>((u32)(arg0 + 0x3090), 0xffffffffu);
    gabi::store<u32>((u32)(arg0 + 0x2c68), 0xffffffffu);
    gabi::store<u32>((u32)(arg0 + 0x3054), 0u);
    gabi::store<u32>((u32)(arg0 + 0x3058), 0u);
    gabi::store<u32>((u32)(arg0 + 0x305c), 0u);
    gabi::store<u32>((u32)(arg0 + 0x3060), 0u);
    gabi::store<u32>((u32)(arg0 + 0x3064), 0u);
    gabi::store<u32>((u32)(arg0 + 0x3068), 0u);
    gabi::store<u32>((u32)(arg0 + 0x306c), 0u);
    gabi::store<u32>((u32)(arg0 + 0x3070), 0u);
    gabi::store<u32>((u32)(arg0 + 0x3074), 0u);
    gabi::store<u32>((u32)(arg0 + 0x3080), 0u);
    gabi::store<u32>((u32)(arg0 + 0x3084), 0u);
    gabi::store<u32>((u32)(arg0 + 0x30d0), uVar3);
    gabi::store<u32>((u32)(arg0 + 0x30d4), uVar3);
    uVar3 = gabi::load<u32>(0x10021370u);
    gabi::store<u8>((u32)(arg0 + 0x3094), 0u);
    gabi::store<u32>((u32)(arg0 + 0x3098), uVar3);
    return;
}

VERIFY(0x021BC748, func_021BC748);
