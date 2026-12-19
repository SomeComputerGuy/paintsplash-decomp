#include "paintsplash.h"
#include "g_globals.h"

struct Frame_024E5238 {
    u8 sp8[0x10];
};

static void func_024E5238(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x024E5238, void, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_024E5238> frame;
    s32 temp_r30;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x02414A40, arg0);
    temp_r30 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::call<void>(0x021AE9C0, temp_r30, (s32)gabi::ea(frame.get()->sp8), arg1, callRet0);
    gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    temp_r3 = (u32)gabi::call<s32>(0x021349C0, (s32)gabi::cpu->r[3]);
    gabi::store<f32>(arg2, gabi::load<f32>(temp_r3 + 0x24));
    gabi::store<f32>(arg3, gabi::load<f32>(temp_r3 + 0x28));
    gabi::store<f32>(arg4, gabi::load<f32>(temp_r3 + 0x2C));
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x024E5238, func_024E5238);
