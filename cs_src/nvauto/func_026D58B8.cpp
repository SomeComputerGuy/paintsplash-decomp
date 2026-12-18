#include "paintsplash.h"

struct Frame_026D58B8 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static u32 func_026D58B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x026D58B8, u32, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_026D58B8> frame;
    u32 uVar1;
    s32 iVar2;
    u32 arg0_00;
    u32 uVar3;
    s32 arg1_00;
    s32 iVar4;
    u32 arg0_01;

    arg0_01 = gabi::load<u32>((u32)arg2);
    if ((arg0_01 & 0x1f) == 0) {
        iVar2 = gabi::call<s32>(0x026D03CC, arg1);
        uVar1 = arg0_01 + iVar2 * 0xa0;
        if (uVar1 <= (u32)arg3) {
            gabi::store<u32>((u32)arg2, uVar1);
            gabi::store<u32>((u32)(arg0 + 0x1c), arg0_01);
            uVar1 = 0u;
            gabi::store<s32>((u32)(arg0 + 0x18), iVar2);
            do {
                if (iVar2 == 0) {
                    return 1u;
                }
                arg0_00 = 0x0u;
                if (arg0_01 != 0) {
                    arg0_00 = gabi::call<u32>(0x026D54A4, (s32)arg0_01);
                }
                gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), 0);
                uVar3 = gabi::call<u32>(0x026D15F0, arg1, (s32)(uVar1 | 0x4000000), (s32)gabi::ea(frame.get()->sp8));
                if (uVar3 != 0 && (gabi::call<void>(0x026D57E4, (s32)arg0_00, gabi::load<s32>(gabi::ea(frame.get()->sp8))), gabi::load<s32>(gabi::ea(frame.get()->spC)) != 0)) {
                    iVar4 = 0;
                    if (0 < gabi::load<s32>(gabi::ea(frame.get()->sp8))) {
                        do {
                            arg1_00 = gabi::call<s32>(0x026D5734, arg0, arg2, arg3, gabi::load<s32>(gabi::ea(frame.get()->spC)));
                            if (arg1_00 == 0) {
                                return 0u;
                            }
                            gabi::call<void>(0x026D5860, (s32)arg0_00, arg1_00);
                            iVar4 = iVar4 + 1;
                        } while (iVar4 < gabi::load<s32>(gabi::ea(frame.get()->sp8)));
                    }
                    gabi::call<void>(0x026D58B0, (s32)arg0_00, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
                }
                iVar2 = iVar2 + -1; uVar1 = uVar1 + 1; arg0_01 = arg0_01 + 0xa0;
            } while (1);
        }
    }
    return 0u;
}

VERIFY(0x026D58B8, func_026D58B8);
