#include "paintsplash.h"
#include "g_globals.h"

struct Frame_024A0934 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_024A0934(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024A0934, void, arg0, arg1);
    gabi::Local<Frame_024A0934> frame;
    u32 temp_r3;
    s32 callRet0;

    gabi::call<void>(0x02414A40, arg0);
    temp_r3 = (u32)gabi::call<s32>(0x02135090, (s32)gabi::cpu->r[3]);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3 + 0x1EC)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3 + 0x1F0));
    gabi::call<void>(0x0222E238, (s32)gabi::ea(frame.get()->sp8), arg1);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x024A0934, func_024A0934);
