#include "paintsplash.h"

struct Frame_02662E6C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x4];
    u8 sp38[0x4];
    u8 sp3C[0x8];
    u8 sp44[0x4];
    u8 sp48[0x8];
    u8 sp50[0x4];
    u8 sp54[0x4];
    u8 sp58[0x4];
    u8 sp5C[0x4];
    u8 sp60[0x4];
    u8 sp64[0x4];
    u8 sp68[0x4];
    u8 sp6C[0x8];
};

static void func_02662E6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02662E6C, void, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_02662E6C> frame;
    u8 bVar2;
    u32 pfVar1;
    u32 pcVar3;
    f64 dVar4;
    f64 dVar5;

    dVar4 = (f64)gabi::load<f32>(0x10095154u); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(0x10095154u)); gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(0x10095154u)); gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(0x10095154u));
    gabi::call<void>(0x02661888, gabi::load<s32>((u32)arg0), (s32)gabi::ea(frame.get()->sp8));
    dVar5 = (f64)gabi::load<f32>(0x10095160u);
    if (gabi::load<s8>((u32)(arg0 + 4)) == '\0') {
        gabi::store<f32>(gabi::ea(frame.get()->sp28), gabi::load<f32>(0x10095160u)); gabi::store<f32>(gabi::ea(frame.get()->sp24), gabi::load<f32>(0x10095160u)); gabi::store<f32>(gabi::ea(frame.get()->sp20), gabi::load<f32>(0x10095160u));
        gabi::call<void>(0x026618D0, gabi::load<s32>((u32)arg0), (s32)gabi::ea(frame.get()->sp20));
    } else {
        bVar2 = gabi::call<u8>(0x0266294C, arg0);
        if (bVar2) {
            gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::load<f32>(0x1009515Cu));
        } else {
            gabi::store<f32>(gabi::ea(frame.get()->sp14), (f32)dVar5);
        }
        gabi::store<f32>(gabi::ea(frame.get()->sp18), (f32)dVar5);
        gabi::store<f32>(gabi::ea(frame.get()->sp1C), gabi::load<f32>(gabi::ea(frame.get()->sp18)));
        gabi::call<void>(0x026618D0, gabi::load<s32>((u32)arg0), (s32)gabi::ea(frame.get()->sp14));
    }
    if (arg4 == 0) {
        gabi::store<f32>(gabi::ea(frame.get()->sp34), (f32)dVar4); gabi::store<f32>(gabi::ea(frame.get()->sp30), (f32)dVar4); gabi::store<f32>(gabi::ea(frame.get()->sp2C), (f32)dVar4);
        gabi::call<void>(0x026618AC, gabi::load<s32>((u32)arg0), (s32)gabi::ea(frame.get()->sp2C));
    }
    pcVar3 = (u32)(arg3 + -1);
    gabi::store<s32>((u32)(arg0 + 8), arg1);
    do {
        pcVar3 = pcVar3 + 1;
    } while (gabi::load<s8>(pcVar3) != '\0');
    gabi::call<void>(0x020009DC, arg0 + 0xc, arg3, (s32)pcVar3 - arg3);
    gabi::store<s8>((u32)(arg0 + 0x38), (s8)arg4);
    gabi::store<f32>((u32)(arg0 + 0x30), (f32)dVar4);
    gabi::store<f32>((u32)(arg0 + 0x34), (f32)dVar4);
    gabi::store<f32>((u32)(arg0 + 0x2c), (f32)dVar4);
    if (arg2 != 0) {
        pfVar1 = (u32)gabi::call<s32>(0x026618A4, gabi::load<s32>((u32)arg0));
        gabi::store<f32>(gabi::ea(frame.get()->sp5C), gabi::load<f32>(pfVar1)); gabi::store<f32>(gabi::ea(frame.get()->sp60), gabi::load<f32>(pfVar1 + 1 * 4)); gabi::store<f32>(gabi::ea(frame.get()->sp64), gabi::load<f32>(pfVar1 + 2 * 4));
        gabi::call<void>(0x02661980, (s32)gabi::ea(frame.get()->sp50), gabi::load<s32>((u32)arg0), arg2);
        gabi::store<f32>(gabi::ea(frame.get()->sp48), gabi::load<f32>(gabi::ea(frame.get()->sp54)));
        gabi::store<f32>(gabi::ea(frame.get()->sp44), gabi::load<f32>(gabi::ea(frame.get()->sp50)));
        gabi::store<f32>(gabi::ea(frame.get()->sp38), gabi::load<f32>(gabi::ea(frame.get()->sp5C)));
        gabi::store<f32>(gabi::ea(frame.get()->sp3C), gabi::load<f32>(gabi::ea(frame.get()->sp60)));
        gabi::store<f32>(gabi::ea(frame.get()->sp68), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp5C)), gabi::load<f32>(gabi::ea(frame.get()->sp50))));
        gabi::store<f32>(gabi::ea(frame.get()->sp6C), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp60)), gabi::load<f32>(gabi::ea(frame.get()->sp54))));
        gabi::store<f32>((u32)(arg0 + 0x2c), gabi::load<f32>(gabi::ea(frame.get()->sp68)));
        gabi::store<f32>((u32)(arg0 + 0x30), gabi::load<f32>(gabi::ea(frame.get()->sp6C)));
        gabi::store<f32>((u32)(arg0 + 0x34), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp64)), gabi::load<f32>(gabi::ea(frame.get()->sp58))));
    }
    gabi::call<void>(0x02662988, arg0);
    return;
}

VERIFY(0x02662E6C, func_02662E6C);
