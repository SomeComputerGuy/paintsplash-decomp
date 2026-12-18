#include "paintsplash.h"

struct Frame_024E4760 {
    u8 sp8[0x14];
};

static void func_024E4760(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x024E4760, void, arg0, arg1, farg0, farg1, farg2);
    gabi::Local<Frame_024E4760> frame;
    s32 temp_r31;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x02414A40, arg0);
    temp_r31 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::call<void>(0x021AE9C0, temp_r31, (s32)gabi::ea(frame.get()->sp8), arg1, callRet0);
    gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    temp_r3 = (u32)gabi::call<s32>(0x021349C0, (s32)gabi::cpu->r[3]);
    gabi::store<f32>(temp_r3 + 0x50, farg2); gabi::store<f32>(temp_r3 + 0x48, farg0); gabi::store<f32>(temp_r3 + 0x4C, farg1);
    gabi::store<f32>(temp_r3 + 0x12C, gabi::load<f32>(0x10061084u));
    callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x024E4760, func_024E4760);
