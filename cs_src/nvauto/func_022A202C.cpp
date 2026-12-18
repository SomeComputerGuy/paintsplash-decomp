#include "paintsplash.h"

struct Frame_022A202C {
    u8 sp8[0x14];
};

static void func_022A202C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A202C, void, arg0, arg1);
    gabi::Local<Frame_022A202C> frame;
    f32 fVar1;
    s32 iVar2;
    u32 arg1_00;
    f64 dVar3;

    iVar2 = gabi::call<s32>(0x0226DBCC, arg0 + 0x18);
    gabi::call<void>(0x0225D57C, iVar2);
    iVar2 = gabi::call<s32>(0x0226DBCC, arg0 + 0x28);
    gabi::call<void>(0x0225D57C, iVar2);
    iVar2 = gabi::call<s32>(0x0226DBCC, arg0 + 0x38);
    gabi::call<void>(0x0225D57C, iVar2);
    iVar2 = gabi::call<s32>(0x0226DBCC, arg0 + 0x18);
    arg1_00 = gabi::call<u32>(0x0226D550, (s32)gabi::ea(frame.get()->sp8), arg1);
    gabi::call<void>(0x02267328, iVar2, (s32)arg1_00, 0x1002c894, 0, 0);
    fVar1 = gabi::load<f32>(0x1002BD20u); dVar3 = (f64)gabi::load<f32>(0x1002BD20u); iVar2 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x48)) + 0x6c));
    if ((f64)gabi::load<f32>((u32)(iVar2 + 0x20)) != dVar3) {
        gabi::store<f32>((u32)(iVar2 + 0x20), gabi::load<f32>(0x1002BD20u));
        gabi::store<u8>(gabi::load<u32>((u32)(iVar2 + 0x10)), 1u);
    }
    if (gabi::load<f32>((u32)(iVar2 + 0x24)) != gabi::load<f32>(0x1002BD58u)) {
        gabi::store<f32>((u32)(iVar2 + 0x24), gabi::load<f32>(0x1002BD58u));
        gabi::store<u8>(gabi::load<u32>((u32)(iVar2 + 0x10)), 1u);
    }
    if ((f64)gabi::load<f32>((u32)(iVar2 + 0x28)) != dVar3) {
        gabi::store<f32>((u32)(iVar2 + 0x28), fVar1);
        gabi::store<u8>(gabi::load<u32>((u32)(iVar2 + 0x10)), 1u);
    }
    gabi::store<f32>((u32)(arg0 + 0x5c), fVar1);
    gabi::store<f32>((u32)(arg0 + 0x60), fVar1);
    iVar2 = gabi::call<s32>(0x0226DBCC, arg0 + 0x18);
    gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 0x974)) + 0x10c)), iVar2, 0x1002c88c, 0, 0);
    iVar2 = gabi::call<s32>(0x0226DBCC, arg0 + 0x18);
    gabi::call<void>(0x022642EC, iVar2, 0, (f32)dVar3);
    iVar2 = gabi::call<s32>(0x0226DBCC, arg0 + 0x18);
    gabi::call<void>(0x02264584, iVar2, 0, (f32)dVar3);
    gabi::call<void>(0x0229DBCC, arg0, 2);
    return;
}

VERIFY(0x022A202C, func_022A202C);
