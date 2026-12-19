#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02302228 {
    u8 sp8[0x10];
};

static f64 func_02302228(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02302228, f64, arg0);
    gabi::Local<Frame_02302228> frame;
    u32 uVar1;
    s32 arg0_00;
    s32 arg0_01;
    u8 bVar2;
    f64 dVar3;
    f64 dVar4;

    arg0_00 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    gabi::call<void>(0x022DEE38, (s32)gabi::ea(frame.get()->sp8), (s32)g_100B5F04.get(), 0);
    arg0_01 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    uVar1 = gabi::load<u32>((u32)(arg0 + 0x8940)); dVar4 = (f64)g_10035850.get();
    if (uVar1 == 0) {
LAB_023022cc:
        dVar3 = gabi::call<f64>(0x0225C4FC, arg0_01);
        dVar4 = (f64)gabi::fadds_ppc((f32)gabi::fsub_ppc(dVar3, dVar4), g_10035854.get());
    } else {
        if (uVar1 != 1) {
            if (uVar1 < 3) {
                bVar2 = gabi::call<u8>(0x0225C55C, arg0_00);
                if (bVar2) {
                    goto LAB_023022cc;
                }
            } else {
                if (uVar1 != 3) {
                    dVar4 = (f64)gabi::fadds_ppc(g_100354D8.get(), g_10035854.get());
                    goto LAB_02302310;
                }
                bVar2 = gabi::call<u8>(0x0225C55C, arg0_00);
                if (!bVar2) {
                    goto LAB_023022cc;
                }
            }
        }
        dVar3 = gabi::call<f64>(0x0225C4FC, arg0_01);
        dVar4 = (f64)gabi::fadds_ppc((f32)gabi::fadd_ppc(dVar3, dVar4), g_10035854.get());
    }
LAB_02302310:
    return dVar4;
}

VERIFY(0x02302228, func_02302228);
