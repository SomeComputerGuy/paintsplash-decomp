#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0263D964 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x8];
};

static void func_0263D964(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0263D964, void, arg0);
    gabi::Local<Frame_0263D964> frame;
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    u32 pfVar4;

    iVar1 = gabi::call<s32>(0x02414A40, arg0 + 0xb8);
    if (iVar1 != 0) {
        iVar1 = gabi::call<s32>(0x02414A40, arg0 + 0xb8);
        iVar2 = gabi::load<s32>((u32)(arg0 + 0xc0));
        if (-1 < iVar2 && iVar2 < gabi::load<s32>(gabi::load<u32>((u32)(iVar1 + 0x78)) + 1 * 4) && ((iVar1 = gabi::load<s32>(gabi::load<u32>((u32)(iVar1 + 0x78))) + iVar2 * 0x100), iVar1 != 0) && ((iVar2 = gabi::load<s32>((u32)(iVar1 + 0xd0))), iVar2 != 0)) {
            iVar3 = 0;
            if (arg0 != -0xc4 && gabi::load<s8>((u32)(arg0 + 0xc4)) != '\0') {
                iVar3 = 0;
                if (gabi::load<s32>((u32)(iVar2 + 0x14)) != 0) {
                    iVar3 = iVar2 + 0x14 + gabi::load<s32>((u32)(iVar2 + 0x14));
                }
                iVar3 = gabi::call<s32>(0x026A117C, iVar3, arg0 + 0xc4);
                if (iVar3 < 0) {
                    return;
                }
            }
            if (iVar3 < (s32)(u32)gabi::load<u16>((u32)(iVar1 + 0xe0))) {
                iVar2 = gabi::call<s32>(0x02414A40, arg0 + 0xb8);
                gabi::call<void>(0x0238DB88, iVar2);
                if (gabi::load<s32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)arg0) + 0x1bc)) + 8)) != 1) {
                    iVar1 = gabi::call<s32>(0x02353DE8, iVar1, iVar3);
                    pfVar4 = gabi::load<u32>((u32)(iVar1 + 0x2c));
                    gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::load<f32>(pfVar4 + 5 * 4)); gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::load<f32>(pfVar4 + 4 * 4)); gabi::store<f32>(gabi::ea(frame.get()->sp1C), gabi::load<f32>(pfVar4 + 6 * 4)); gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(pfVar4 + 7 * 4));
                    if ((gabi::load<u16>((u32)(gabi::load<s32>((u32)(iVar1 + 0x3c)) + 4)) & 0x100) == 0) {
                        gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(pfVar4 + 9 * 4)); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(pfVar4 + 8 * 4));
                        gabi::call<void>(0x02360404, gabi::load<s32>((u32)(gabi::load<s32>((u32)arg0) + 0x164)), (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8), gabi::fmuls_ppc(gabi::load<f32>(pfVar4 + 10 * 4), g_100931EC.get()));
                        gabi::call<void>(0x0235DFB8, gabi::load<s32>((u32)(gabi::load<s32>((u32)arg0) + 0x160)), gabi::load<f32>(pfVar4 + 3 * 4), gabi::load<f32>(pfVar4 + 2 * 4), gabi::load<f32>(pfVar4), gabi::load<f32>(pfVar4 + 1 * 4));
                        gabi::call<void>(0x02361D00, gabi::load<s32>((u32)(gabi::load<s32>((u32)arg0) + 0x164)));
                        gabi::call<void>(0x0235DE30, gabi::load<s32>((u32)(gabi::load<s32>((u32)arg0) + 0x160)));
                    } else {
                        gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(pfVar4 + 9 * 4)); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(pfVar4 + 8 * 4));
                        gabi::call<void>(0x02360EBC, gabi::load<s32>((u32)(gabi::load<s32>((u32)arg0) + 0x164)), (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
                        gabi::call<void>(0x0235DFB8, gabi::load<s32>((u32)(gabi::load<s32>((u32)arg0) + 0x160)), gabi::load<f32>(pfVar4 + 3 * 4), gabi::load<f32>(pfVar4 + 2 * 4), gabi::load<f32>(pfVar4), gabi::load<f32>(pfVar4 + 1 * 4));
                        gabi::call<void>(0x02361D00, gabi::load<s32>((u32)(gabi::load<s32>((u32)arg0) + 0x164)));
                        gabi::call<void>(0x0235DE30, gabi::load<s32>((u32)(gabi::load<s32>((u32)arg0) + 0x160)));
                    }
                }
            }
        }
    }
    return;
}

VERIFY(0x0263D964, func_0263D964);
