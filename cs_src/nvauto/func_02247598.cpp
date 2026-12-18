#include "paintsplash.h"

struct Frame_02247598 {
    u8 sp8[0x24];
};

static void func_02247598(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02247598, void, arg0, arg1);
    gabi::Local<Frame_02247598> frame;
    s32 iVar1;
    s32 arg1_00;
    s32 iVar2;

    iVar2 = arg1 + 0x100;
    iVar1 = gabi::call<s32>(0x02414A40, iVar2);
    if (iVar1 != 0) {
        iVar1 = gabi::call<s32>(0x02414A40, iVar2);
        iVar1 = gabi::call<s32>(0x02115570, gabi::load<s32>((u32)(iVar1 + 0x30)) + 0x10);
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg1 + 0x18)) + 0x14)), arg1 + 0x14);
        arg1_00 = gabi::call<s32>(0x0211E278, (s32)gabi::ea(frame.get()->sp8), gabi::load<s32>((u32)(arg1 + 0x14)));
        gabi::call<void>(0x02011D3C, iVar1, arg1_00, 0, -1);
        gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0);
        iVar1 = gabi::call<s32>(0x02414A40, iVar2);
        iVar1 = gabi::call<s32>(0x02115570, gabi::load<s32>((u32)(iVar1 + 0x30)) + 0x20);
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg1 + 100)) + 0x14)), arg1 + 0x60);
        iVar2 = gabi::call<s32>(0x0211E278, (s32)gabi::ea(frame.get()->sp8), gabi::load<s32>((u32)(arg1 + 0x60)));
        gabi::call<void>(0x02011D3C, iVar1, iVar2, 0, -1);
        gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0);
    }
    return;
}

VERIFY(0x02247598, func_02247598);
