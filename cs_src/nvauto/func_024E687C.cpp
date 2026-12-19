#include "paintsplash.h"
#include "g_globals.h"

struct Frame_024E687C {
    u8 sp8[0x10];
};

static void func_024E687C(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x024E687C, void, arg0, arg1, arg2, farg0, farg1, farg2);
    gabi::Local<Frame_024E687C> frame;
    s32 temp_r30;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x02414A40, arg0);
    temp_r30 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::call<void>(0x021AE9C0, temp_r30, (s32)gabi::ea(frame.get()->sp8), arg1, callRet0);
    gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    temp_r3 = gabi::call<s32>(0x021349C0, (s32)gabi::cpu->r[3]);
    gabi::call<void>(0x021BD0E4, temp_r3, arg2);
    gabi::call<void>(0x021C1314, temp_r3, arg2, farg0, farg1, farg2);
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x024E687C, func_024E687C);
