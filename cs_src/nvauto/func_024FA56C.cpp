#include "paintsplash.h"
#include "g_globals.h"

struct Frame_024FA56C {
    u8 sp8[0xC];
};

static s32 func_024FA56C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024FA56C, s32, arg0);
    gabi::Local<Frame_024FA56C> frame;
    s32 temp_r31;
    s32 callRet0;

    gabi::call<void>(0x02414A40, arg0);
    gabi::call<void>(0x021348B0, (s32)gabi::cpu->r[3]);
    temp_r31 = gabi::call<s32>(0x021B5718, (s32)gabi::cpu->r[3]);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi((f32)(f64)gabi::load<s32>(temp_r31 + 0x126C)));
    return gabi::load<s32>(gabi::ea(frame.get()->sp8));
}

VERIFY(0x024FA56C, func_024FA56C);
