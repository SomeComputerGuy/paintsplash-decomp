#include "paintsplash.h"

struct Frame_021197A8 {
    u8 sp8[0x4];
};

static u32 func_021197A8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021197A8, u32, arg0, arg1);
    gabi::Local<Frame_021197A8> frame;
    s32 iVar1;
    s32 iVar2;

    iVar1 = gabi::call<s32>(0x02414A40, arg1);
    if (iVar1 == 0) {
        return 0u;
    }
    if (gabi::load<s8>((u32)(iVar1 + 0xa3)) != '\0') {
        return 1u;
    }
    gabi::call<void>(0x021162D8, (s32)gabi::ea(frame.get()->sp8), 0);
    gabi::store<s32>(0x100B33C8u, iVar1);
    gabi::store<u8>((u32)(arg0 + 0x133), 1u);
    iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(gabi::load<u32>((u32)(iVar1 + 0x90))) + 0x154)));
    gabi::store<u8>((u32)(arg0 + 0x133), 0u);
    gabi::store<s32>(0x100B33C8u, 0);
    if (iVar2 < 0) {
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(gabi::load<u32>((u32)arg0)) + 0x44)), gabi::load<u32>((u32)arg0), iVar1 + 4, 0, 0, 1, 0x10016260);
        gabi::call<void>(0x021163F0, (s32)gabi::ea(frame.get()->sp8), 2);
        return 0u;
    }
    gabi::store<u8>((u32)(iVar1 + 0xa3), 1u);
    gabi::call<void>(0x021163F0, (s32)gabi::ea(frame.get()->sp8), 2);
    return 1u;
}

VERIFY(0x021197A8, func_021197A8);
