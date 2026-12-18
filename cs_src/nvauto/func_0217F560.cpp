#include "paintsplash.h"

static void func_0217F560(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0217F560, void, arg0);
    u8 bVar1;
    s32 iVar2;
    u32 uVar3;
    s32 iVar4;
    s32 iVar5;
    u32 uVar6;
    s32 iVar7;
    s32 iVar8;
    f64 dVar9;

    if (gabi::load<s8>((u32)(arg0 + 2)) != '\0' && gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F54u) + 0xf4)) != 0) {
        gabi::call<void>(0x0217D40C, arg0);
        gabi::call<void>(0x0217D604, arg0);
        iVar7 = arg0 + 0x25c; iVar5 = 0; iVar8 = 3;
        iVar4 = iVar7;
        do {
            gabi::call<void>(0x0217E6E0, arg0, iVar5, iVar4);
            iVar8 = iVar8 + -1; iVar5 = iVar5 + 1; iVar4 = iVar4 + 0x60;
        } while (iVar8 != 0);
        gabi::call<void>(0x0217F3F0, arg0);
        if (gabi::load<s8>((u32)(arg0 + 0x380)) != '\0') {
            bVar1 = 0u; dVar9 = (f64)gabi::load<f32>(0x1001D8B0u); iVar4 = 3; iVar5 = 0; iVar8 = gabi::load<s32>(0x100B5F54u) + 0x104;
            do {
                while (1) {
                    uVar3 = gabi::load<u32>((u32)(iVar7 + 0x50));
                    if (gabi::load<s32>((u32)(arg0 + 0x37c)) == 2) {
                        iVar2 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(iVar5 + 0x1001daa8)) * 4 + iVar8));
                    } else {
                        iVar2 = gabi::ftoi(gabi::fmul_ppc((f64)gabi::load<f32>((u32)(iVar7 + 0xc)), dVar9));
                    }
                    uVar6 = 2u;
                    if (iVar2 != 0) {
                        uVar6 = (u32)(iVar2 < 5);
                    }
                    gabi::store<u32>((u32)(iVar7 + 0x50), uVar6);
                    if (uVar3 != uVar6) {
                        break;
                    }
LAB_0217f6f8:
                    iVar4 = iVar4 + -1; iVar5 = iVar5 + 4; iVar7 = iVar7 + 0x60;
                    if (iVar4 == 0) {
                        goto LAB_0217f708;
                    }
                }
                iVar2 = gabi::load<s32>((u32)(iVar5 + 0x1001d7f0));
                if (uVar6 == 0) {
                    gabi::call<void>(0x026318A8, arg0 + 0x388, iVar2);
                } else {
                    gabi::call<void>(0x02631824, arg0 + 0x388, iVar2);
                    bVar1 = 1u;
                    if (uVar6 != 1) {
                        gabi::call<void>(0x02630994, arg0 + 0x388, iVar2, 0x1001daa0, 0);
                        goto LAB_0217f6f8;
                    }
                    gabi::call<void>(0x02630994, arg0 + 0x388, iVar2, 0x1001da98, 0);
                }
                iVar7 = iVar7 + 0x60; iVar5 = iVar5 + 4; iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
LAB_0217f708:
            if (bVar1) {
                iVar4 = 0; dVar9 = (f64)gabi::load<f32>(0x1001D89Cu); iVar7 = 3;
                do {
                    gabi::call<void>(0x02632344, arg0 + 0x388, gabi::load<s32>((u32)(iVar4 + 0x1001d7f0)), 0, (f32)dVar9);
                    iVar7 = iVar7 + -1; iVar4 = iVar4 + 4;
                } while (iVar7 != 0);
            }
        }
    }
    return;
}

VERIFY(0x0217F560, func_0217F560);
