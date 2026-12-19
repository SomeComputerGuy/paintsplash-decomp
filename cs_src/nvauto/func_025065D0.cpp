#include "paintsplash.h"
#include "g_globals.h"

struct Frame_025065D0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
};

static void func_025065D0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025065D0, void, arg0, arg1);
    gabi::Local<Frame_025065D0> frame;
    s32 iVar1;
    f64 dVar2;

    dVar2 = (f64)g_10069558.get(); gabi::store<f32>(gabi::ea(frame.get()->spC), g_10069558.get()); gabi::store<f32>(gabi::ea(frame.get()->sp8), g_10069558.get()); gabi::store<f32>(gabi::ea(frame.get()->sp10), g_10069558.get());
    iVar1 = gabi::call<s32>(0x02362354, gabi::load<s32>((u32)(gabi::load<s32>((u32)((s32)g_100B5EEC.get() + 0x188)) + 4)), (s32)gabi::ea(frame.get()->sp8), arg1);
    if (iVar1 == 0) {
        gabi::store<f32>(gabi::ea(frame.get()->sp10), (f32)dVar2); gabi::store<f32>(gabi::ea(frame.get()->spC), (f32)dVar2); gabi::store<f32>(gabi::ea(frame.get()->sp8), (f32)dVar2);
    }
    iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
    gabi::store<f32>((u32)arg0, gabi::load<f32>(gabi::ea(frame.get()->sp8)));
    gabi::store<f32>((u32)(arg0 + 4), gabi::load<f32>(gabi::ea(frame.get()->spC)));
    gabi::store<f32>((u32)(arg0 + 8), gabi::load<f32>(gabi::ea(frame.get()->sp10)));
    return;
}

VERIFY(0x025065D0, func_025065D0);
