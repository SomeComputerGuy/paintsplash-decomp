#include "paintsplash.h"

struct Frame_027272F0 {
    u8 sp8[0x1];
    u8 sp9[0x1];
    u8 spA[0x2];
};

static u32 func_027272F0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x027272F0, u32, arg0, arg1);
    gabi::Local<Frame_027272F0> frame;
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;

    iVar3 = 0; iVar4 = 0; iVar2 = 0;
    gabi::call<void>(0x02719648, gabi::load<s32>((u32)(arg0 + 0x38)), (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->sp9), (s32)gabi::ea(frame.get()->spA));
    if (arg1 == 0) {
        if (gabi::load<s8>(gabi::ea(frame.get()->sp8)) != '\0') {
            iVar3 = gabi::call<s32>(0x0270A800, 1);
            iVar3 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + iVar3 * 4 + 0x3c)) + 0x28)) + 0x7c)));
        }
        if (gabi::load<s8>(gabi::ea(frame.get()->sp9)) != '\0') {
            iVar2 = gabi::call<s32>(0x0270A800, 2);
            iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + iVar2 * 4 + 0x3c)) + 0x28)) + 0x7c)));
        }
        if (gabi::load<s8>(gabi::ea(frame.get()->spA) + 0) != '\0') {
            iVar4 = gabi::call<s32>(0x0270A800, 3);
            iVar4 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + iVar4 * 4 + 0x3c)) + 0x28)) + 0x7c)));
            gabi::call<void>(0x02726F4C, gabi::load<s32>((u32)(arg0 + 0x34)), 1, iVar3);
            gabi::call<void>(0x02726F4C, gabi::load<s32>((u32)(arg0 + 0x34)), 2, iVar2);
            gabi::call<void>(0x02726F4C, gabi::load<s32>((u32)(arg0 + 0x34)), 3, iVar4);
            return 0u;
        }
    } else {
        if (gabi::load<s8>(gabi::ea(frame.get()->sp8)) != '\0') {
            iVar1 = gabi::call<s32>(0x02726D40, gabi::load<s32>((u32)(arg0 + 0x34)), 1);
            iVar1 = gabi::call<s32>(0x0271A1D4, 1, iVar1, gabi::load<s32>(gabi::load<u32>((u32)(arg0 + 0x38))));
            if (iVar1 != 0) {
                iVar3 = gabi::load<s32>((u32)(iVar1 + 0xa4));
            }
        }
        if (gabi::load<s8>(gabi::ea(frame.get()->sp9)) != '\0') {
            iVar1 = gabi::call<s32>(0x02726D40, gabi::load<s32>((u32)(arg0 + 0x34)), 2);
            iVar1 = gabi::call<s32>(0x0271A1D4, 2, iVar1, gabi::load<s32>(gabi::load<u32>((u32)(arg0 + 0x38))));
            if (iVar1 != 0) {
                iVar2 = gabi::load<s32>((u32)(iVar1 + 0xa4));
            }
        }
        if (gabi::load<s8>(gabi::ea(frame.get()->spA) + 0) != '\0') {
            iVar1 = gabi::call<s32>(0x02726D40, gabi::load<s32>((u32)(arg0 + 0x34)), 3);
            iVar1 = gabi::call<s32>(0x0271A1D4, 3, iVar1, gabi::load<s32>(gabi::load<u32>((u32)(arg0 + 0x38))));
            if (iVar1 != 0) {
                iVar4 = gabi::load<s32>((u32)(iVar1 + 0xa4));
            }
        }
    }
    gabi::call<void>(0x02726F4C, gabi::load<s32>((u32)(arg0 + 0x34)), 1, iVar3);
    gabi::call<void>(0x02726F4C, gabi::load<s32>((u32)(arg0 + 0x34)), 2, iVar2);
    gabi::call<void>(0x02726F4C, gabi::load<s32>((u32)(arg0 + 0x34)), 3, iVar4);
    return 0u;
}

VERIFY(0x027272F0, func_027272F0);
