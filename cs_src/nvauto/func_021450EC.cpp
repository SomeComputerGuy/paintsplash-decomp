#include "paintsplash.h"

struct Frame_021450EC {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static u32 func_021450EC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021450EC, u32, arg0, arg1);
    gabi::Local<Frame_021450EC> frame;
    s32 iVar1;

    if (arg1 < gabi::load<s32>((u32)(arg0 + 0x1130))) {
        iVar1 = arg0 + arg1 * 0x98;
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>((u32)(iVar1 + 0x138))); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>((u32)(iVar1 + 0x13c))); gabi::store<u32>(gabi::ea(frame.get()->sp10), 0u); gabi::store<u32>(gabi::ea(frame.get()->sp14), 0u);
        if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0 || gabi::load<s32>(gabi::ea(frame.get()->spC)) != 0) && ((iVar1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8))), iVar1 != 0)) {
            iVar1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
            iVar1 = gabi::call<s32>(0x021348B0, iVar1);
            iVar1 = gabi::call<s32>(0x021B69F4, iVar1);
            return gabi::load<u32>((u32)(iVar1 + 0x1160));
        }
    }
    return 0u;
}

VERIFY(0x021450EC, func_021450EC);
