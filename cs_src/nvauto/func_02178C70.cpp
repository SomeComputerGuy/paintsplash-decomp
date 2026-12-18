#include "paintsplash.h"

struct Frame_02178C70 {
    u8 sp8[0x4];
    u8 spC[0xC];
    u8 sp18[0x4];
    u8 sp1C[0xC];
    u8 sp28[0x4];
    u8 sp2C[0x10];
};

static void func_02178C70(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02178C70, void, arg0);
    gabi::Local<Frame_02178C70> frame;
    s32 iVar1;
    s32 iVar2;
    u8 bVar3;
    s32 iVar4;
    s32 iVar5;

    if (gabi::load<s32>((u32)(arg0 + 0x14)) == 0) {
        iVar4 = 0; iVar5 = 0x1b;
        do {
            gabi::call<void>(0x0212EAD0, gabi::load<s32>((u32)(arg0 + 0xc)), (s32)gabi::ea(frame.get()->sp8), iVar4);
            if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0 || gabi::load<s32>(gabi::ea(frame.get()->spC)) != 0) && ((iVar2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8))), iVar2 != 0)) {
                iVar2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
                iVar2 = gabi::call<s32>(0x021348B0, iVar2);
                bVar3 = gabi::call<u8>(0x021B25D0, iVar2);
                if (bVar3) {
                    gabi::store<u32>((u32)(iVar2 + 0x204), gabi::load<u32>((u32)(iVar2 + 0x204)) | 0x20);
                }
                bVar3 = gabi::call<u8>(0x021B25D0, iVar2);
                if (!bVar3 || ((iVar1 = gabi::call<s32>(0x021B5AC4, iVar2)), iVar1 != 0)) {
                    gabi::store<u32>((u32)(iVar2 + 0x200), gabi::load<u32>((u32)(iVar2 + 0x200)));
                    gabi::store<u32>((u32)(iVar2 + 0x204), gabi::load<u32>((u32)(iVar2 + 0x204)) & 0xfdffffffu);
                }
                bVar3 = gabi::call<u8>(0x021B25D0, iVar2);
                if (!bVar3) {
                    gabi::call<void>(0x021B6960, iVar2);
                    iVar1 = gabi::call<s32>(0x021B5718, iVar2);
                    gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 4)) + 0x44)));
                    iVar1 = gabi::call<s32>(0x021B69F4, iVar2);
                    gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 4)) + 0x44)));
                    if ((gabi::load<s32>((u32)(iVar2 + 0x3408)) == 0 || gabi::load<s32>((u32)(iVar2 + 0x3408)) == 1) && gabi::load<s8>((u32)(iVar2 + 0x28e5)) != '\0') {
                        gabi::store<u8>((u32)(iVar2 + 0x28e5), 0u);
                        gabi::store<u8>((u32)(iVar2 + 0x28e6), 0u);
                        gabi::store<u8>((u32)(iVar2 + 0x28e7), 0u);
                        gabi::call<void>(0x021B2DC8, iVar2, 0x1001cffc, 0);
                    }
                }
            }
            iVar5 = iVar5 + -1; iVar4 = iVar4 + 1;
        } while (iVar5 != 0);
        gabi::store<s32>((u32)(arg0 + 0x14), gabi::load<s32>((u32)(arg0 + 0x14)) + 1);
    } else if (gabi::load<s32>((u32)(arg0 + 0x14)) != 1) {
        return;
    }
    iVar5 = 0x1b; iVar4 = 0;
    do {
        gabi::call<void>(0x0212EAD0, gabi::load<s32>((u32)(arg0 + 0xc)), (s32)gabi::ea(frame.get()->sp18), iVar4);
        if ((gabi::load<s32>(gabi::ea(frame.get()->sp18)) != 0 || gabi::load<s32>(gabi::ea(frame.get()->sp1C)) != 0) && ((iVar2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp18))), iVar2 != 0)) {
            iVar2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp18));
            iVar2 = gabi::call<s32>(0x021348B0, iVar2);
            bVar3 = gabi::call<u8>(0x021B25D0, iVar2);
            if (!bVar3 && ((iVar2 = gabi::call<s32>(0x021B3818, iVar2)), iVar2 != 0)) {
                return;
            }
        }
        iVar5 = iVar5 + -1; iVar4 = iVar4 + 1;
        if (iVar5 == 0) {
            iVar5 = 0x1b; iVar4 = 0;
            do {
                gabi::call<void>(0x0212EAD0, gabi::load<s32>((u32)(arg0 + 0xc)), (s32)gabi::ea(frame.get()->sp28), iVar4);
                if ((gabi::load<s32>(gabi::ea(frame.get()->sp28)) != 0 || gabi::load<s32>(gabi::ea(frame.get()->sp2C)) != 0) && ((iVar2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp28))), iVar2 != 0)) {
                    iVar2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp28));
                    iVar2 = gabi::call<s32>(0x021348B0, iVar2);
                    bVar3 = gabi::call<u8>(0x021B25D0, iVar2);
                    if (!bVar3 && (gabi::load<u32>((u32)(iVar2 + 0x204)) & 0x10000000) == 0) {
                        gabi::call<void>(0x021B0670, iVar2, 0x1001cff8, 0);
                    }
                }
                iVar5 = iVar5 + -1; iVar4 = iVar4 + 1;
            } while (iVar5 != 0);
            gabi::store<u32>((u32)(arg0 + 0x10), 3u);
            gabi::store<u32>((u32)(arg0 + 0x14), 0u);
            return;
        }
    } while (1);
}

VERIFY(0x02178C70, func_02178C70);
