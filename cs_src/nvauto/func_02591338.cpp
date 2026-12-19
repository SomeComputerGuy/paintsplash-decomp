#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02591338 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
};

static void func_02591338(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02591338, void, arg0, arg1, arg2);
    gabi::Local<Frame_02591338> frame;
    u32 uVar1;
    s32 iVar2;
    s32 arg2_00;
    u32 piVar3;

    piVar3 = gabi::load<u32>((u32)arg1);
    iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar2 + 0x14), 1u);
    uVar1 = gabi::load<u32>(0x10083AECu);
    if (piVar3 == 0x0u || ((iVar2 = gabi::load<s32>(piVar3)), iVar2 == 0)) {
        gabi::store<u32>((u32)(arg0 + 8), gabi::load<u32>(0x10083AECu));
        gabi::store<u32>((u32)arg0, uVar1);
        gabi::store<u32>((u32)(arg0 + 4), uVar1);
        return;
    }
    arg2_00 = gabi::call<s32>(0x0211E564, arg2);
    gabi::call<void>(0x02661980, (s32)gabi::ea(frame.get()->sp8), iVar2, arg2_00);
    gabi::store<u32>((u32)(arg0 + 8), gabi::load<u32>(gabi::ea(frame.get()->sp10)));
    gabi::store<u32>((u32)(arg0 + 4), gabi::load<u32>(gabi::ea(frame.get()->spC)));
    gabi::store<u32>((u32)arg0, gabi::load<u32>(gabi::ea(frame.get()->sp8)));
    return;
}

VERIFY(0x02591338, func_02591338);
