#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02260DD0 {
    u8 sp28[0x4];
    u8 sp2C[0x8];
};

static u64 func_02260DD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02260DD0, u64, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_02260DD0> frame;
    s8 cVar2;
    s32 iVar1;
    f64 dVar3;
    u64 uVar4;

    cVar2 = gabi::call<s8>(0x022B5A64, (s32)g_100B5EEC.get());
    if (cVar2 != '\0') {
        return (u64)0;
    }
    uVar4 = (u64)0;
    if ((gabi::load<u32>((u32)(arg0 + 0x520)) >> 0xe & 1) == 0) {
        dVar3 = (f64)g_1002A62C.get();
        if (gabi::load<s32>((u32)(arg0 + 0x540)) == 0 && gabi::load<s32>((u32)(arg0 + 0x544)) == 0 || ((iVar1 = gabi::call<s32>(0x02414A40, arg0 + 0x540)), iVar1 == 0)) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x570)) + 0x14)), arg0 + 0x56c);
            uVar4 = gabi::call<u64>(0x025A1BC0, gabi::load<s32>((u32)(arg0 + 0x56c)), arg1, 0, 0x21, gabi::load<f32>((u32)(arg0 + 0x288)), gabi::load<f32>((u32)(arg0 + 0x28c)), gabi::load<f32>((u32)(arg0 + 0x290)), (f32)(f64)(s32)(arg3 ^ 0x80000000u ^ 0x80000000u), (f32)(f64)(s32)(arg4 ^ 0x80000000u ^ 0x80000000u), (f32)dVar3);
        } else {
            gabi::store<u32>(gabi::ea(frame.get()->sp2C), gabi::load<u32>((u32)(arg0 + 0x544))); gabi::store<u32>(gabi::ea(frame.get()->sp28), gabi::load<u32>((u32)(arg0 + 0x540)));
            uVar4 = gabi::call<u64>(0x025A3A04, (s32)gabi::ea(frame.get()->sp28), arg2, arg1, 0, 0x21, (f32)(f64)(s32)(arg3 ^ 0x80000000u ^ 0x80000000u), (f32)(f64)(s32)(arg4 ^ 0x80000000u ^ 0x80000000u), (f32)dVar3);
        }
    }
    return uVar4;
}

VERIFY(0x02260DD0, func_02260DD0);
