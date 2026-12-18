#include "paintsplash.h"

struct Frame_0225D08C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
};

static void func_0225D08C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0225D08C, void, arg0);
    gabi::Local<Frame_0225D08C> frame;
    f32 fVar1;
    f32 fVar2;
    u8 bVar3;
    u8 bVar4;
    s32 iVar5;
    s32 iVar6;
    f64 dVar7;
    f64 dVar8;
    f64 dVar9;
    f64 dVar10;
    f64 dVar11;
    f64 dVar12;
    f64 dVar13;
    f64 dVar14;

    bVar3 = 0u;
    if ((gabi::load<u32>((u32)(arg0 + 0x520)) >> 0x19 & 1) == 0 && (gabi::load<u32>((u32)(arg0 + 0x524)) >> 3 & 1) == 0) {
        bVar3 = 1u;
    }
    bVar4 = 0u;
    if ((gabi::load<u32>((u32)(arg0 + 0x520)) >> 0x18 & 1) == 0 && (gabi::load<u32>((u32)(arg0 + 0x524)) >> 2 & 1) == 0) {
        bVar4 = 1u;
    }
    if (bVar3 || bVar4) {
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x974)) + 0xdc)), gabi::ea(frame.get()->sp8), arg0);
        dVar14 = (f64)gabi::load<f32>(gabi::ea(frame.get()->sp8)); dVar11 = (f64)gabi::load<f32>(gabi::ea(frame.get()->spC)); dVar12 = (f64)gabi::load<f32>(gabi::ea(frame.get()->sp10));
        if ((gabi::load<u32>(0x10125FA4u) & 1) != 0 && (gabi::load<u32>((u32)(arg0 + 0x270)) & 1) == 0) {
            dVar12 = (f64)gabi::load<f32>((u32)(arg0 + 0x29c));
            gabi::store<f32>((u32)(arg0 + 0x290), gabi::load<f32>((u32)(arg0 + 0x29c)));
        }
        iVar5 = gabi::call<s32>(0x0225C898, arg0);
        if (bVar4) {
            dVar13 = (f64)gabi::load<f32>(0x1002A62Cu); dVar9 = (f64)gabi::fmuls_ppc(gabi::load<f32>((u32)(arg0 + 0x30c)), gabi::load<f32>((u32)(arg0 + 0x5b8)));
            dVar7 = gabi::call<f64>(0x02252550, arg0 + 0x844);
            dVar8 = (f64)gabi::fmuls_ppc(gabi::load<f32>((u32)(arg0 + 0x310)), gabi::load<f32>((u32)(arg0 + 0x5b8))); dVar10 = (f64)gabi::fmuls_ppc(gabi::load<f32>((u32)(arg0 + 0x314)), gabi::load<f32>((u32)(arg0 + 0x5b8))); dVar9 = (f64)(f32)gabi::fmul_ppc((f64)(f32)gabi::fmul_ppc(dVar9, dVar7), dVar13);
            dVar7 = gabi::call<f64>(0x02252508, arg0 + 0x844);
            iVar6 = gabi::load<s32>((u32)(iVar5 + 0x84)); fVar1 = (f32)gabi::fmul_ppc((f64)(f32)gabi::fmul_ppc((f64)(f32)gabi::fmul_ppc(dVar10, dVar7), dVar13), dVar13);
            if ((f64)gabi::load<f32>((u32)(iVar6 + 0x20)) != dVar9) {
                gabi::store<f32>((u32)(iVar6 + 0x20), (f32)dVar9);
                gabi::store<u8>(gabi::load<u32>((u32)(iVar6 + 0x10)), 1u);
            }
            if ((f64)gabi::load<f32>((u32)(iVar6 + 0x24)) != dVar8) {
                gabi::store<f32>((u32)(iVar6 + 0x24), (f32)dVar8);
                gabi::store<u8>(gabi::load<u32>((u32)(iVar6 + 0x10)), 1u);
            }
            if (gabi::load<f32>((u32)(iVar6 + 0x28)) != fVar1) {
                gabi::store<f32>((u32)(iVar6 + 0x28), fVar1);
                gabi::store<u8>(gabi::load<u32>((u32)(iVar6 + 0x10)), 1u);
            }
            iVar6 = gabi::load<s32>((u32)(iVar5 + 0x88)); fVar1 = gabi::load<f32>((u32)(arg0 + 0x2ec)); fVar2 = gabi::load<f32>((u32)(arg0 + 0x2f0));
            if (gabi::load<f32>((u32)(iVar6 + 0x20)) != gabi::load<f32>((u32)(arg0 + 0x2e8))) {
                gabi::store<f32>((u32)(iVar6 + 0x20), gabi::load<f32>((u32)(arg0 + 0x2e8)));
                gabi::store<u8>(gabi::load<u32>((u32)(iVar6 + 0x10)), 1u);
            }
            if (gabi::load<f32>((u32)(iVar6 + 0x24)) != fVar1) {
                gabi::store<f32>((u32)(iVar6 + 0x24), fVar1);
                gabi::store<u8>(gabi::load<u32>((u32)(iVar6 + 0x10)), 1u);
            }
            if (gabi::load<f32>((u32)(iVar6 + 0x28)) != fVar2) {
                gabi::store<f32>((u32)(iVar6 + 0x28), fVar2);
                gabi::store<u8>(gabi::load<u32>((u32)(iVar6 + 0x10)), 1u);
            }
            iVar6 = gabi::load<s32>((u32)(iVar5 + 0x8c)); fVar1 = gabi::load<f32>((u32)(arg0 + 0x2f8)); fVar2 = gabi::load<f32>((u32)(arg0 + 0x2fc));
            if (gabi::load<f32>((u32)(iVar6 + 0x20)) != gabi::load<f32>((u32)(arg0 + 0x2f4))) {
                gabi::store<f32>((u32)(iVar6 + 0x20), gabi::load<f32>((u32)(arg0 + 0x2f4)));
                gabi::store<u8>(gabi::load<u32>((u32)(iVar6 + 0x10)), 1u);
            }
            if (gabi::load<f32>((u32)(iVar6 + 0x24)) != fVar1) {
                gabi::store<f32>((u32)(iVar6 + 0x24), fVar1);
                gabi::store<u8>(gabi::load<u32>((u32)(iVar6 + 0x10)), 1u);
            }
            if (gabi::load<f32>((u32)(iVar6 + 0x28)) != fVar2) {
                gabi::store<f32>((u32)(iVar6 + 0x28), fVar2);
                gabi::store<u8>(gabi::load<u32>((u32)(iVar6 + 0x10)), 1u);
            }
            iVar6 = gabi::load<s32>((u32)(iVar5 + 0x90)); fVar1 = gabi::load<f32>((u32)(arg0 + 0x304)); fVar2 = gabi::load<f32>((u32)(arg0 + 0x308));
            if (gabi::load<f32>((u32)(iVar6 + 0x20)) != gabi::load<f32>((u32)(arg0 + 0x300))) {
                gabi::store<f32>((u32)(iVar6 + 0x20), gabi::load<f32>((u32)(arg0 + 0x300)));
                gabi::store<u8>(gabi::load<u32>((u32)(iVar6 + 0x10)), 1u);
            }
            if (gabi::load<f32>((u32)(iVar6 + 0x24)) != fVar1) {
                gabi::store<f32>((u32)(iVar6 + 0x24), fVar1);
                gabi::store<u8>(gabi::load<u32>((u32)(iVar6 + 0x10)), 1u);
            }
            if (gabi::load<f32>((u32)(iVar6 + 0x28)) != fVar2) {
                gabi::store<f32>((u32)(iVar6 + 0x28), fVar2);
                gabi::store<u8>(gabi::load<u32>((u32)(iVar6 + 0x10)), 1u);
            }
            if (bVar3) {
                iVar5 = gabi::load<s32>((u32)(iVar5 + 0x80));
                if ((f64)gabi::load<f32>((u32)(iVar5 + 0x20)) != dVar14) {
                    gabi::store<f32>((u32)(iVar5 + 0x20), (f32)dVar14);
                    gabi::store<u8>(gabi::load<u32>((u32)(iVar5 + 0x10)), 1u);
                }
                if ((f64)gabi::load<f32>((u32)(iVar5 + 0x24)) != dVar11) {
                    gabi::store<f32>((u32)(iVar5 + 0x24), (f32)dVar11);
                    gabi::store<u8>(gabi::load<u32>((u32)(iVar5 + 0x10)), 1u);
                }
                if ((f64)gabi::load<f32>((u32)(iVar5 + 0x28)) != dVar12) {
                    gabi::store<f32>((u32)(iVar5 + 0x28), (f32)dVar12);
                    gabi::store<u8>(gabi::load<u32>((u32)(iVar5 + 0x10)), 1u);
                }
            }
        } else if (bVar3) {
            iVar5 = gabi::load<s32>((u32)(iVar5 + 0x80));
            if ((f64)gabi::load<f32>((u32)(iVar5 + 0x20)) != dVar14) {
                gabi::store<f32>((u32)(iVar5 + 0x20), (f32)dVar14);
                gabi::store<u8>(gabi::load<u32>((u32)(iVar5 + 0x10)), 1u);
            }
            if ((f64)gabi::load<f32>((u32)(iVar5 + 0x24)) != dVar11) {
                gabi::store<f32>((u32)(iVar5 + 0x24), (f32)dVar11);
                gabi::store<u8>(gabi::load<u32>((u32)(iVar5 + 0x10)), 1u);
            }
            if ((f64)gabi::load<f32>((u32)(iVar5 + 0x28)) != dVar12) {
                gabi::store<f32>((u32)(iVar5 + 0x28), (f32)dVar12);
                gabi::store<u8>(gabi::load<u32>((u32)(iVar5 + 0x10)), 1u);
            }
        }
    }
    return;
}

VERIFY(0x0225D08C, func_0225D08C);
