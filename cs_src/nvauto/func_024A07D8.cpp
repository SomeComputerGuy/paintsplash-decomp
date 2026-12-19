#include "paintsplash.h"
#include "g_globals.h"

struct Frame_024A07D8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_024A07D8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024A07D8, void, arg0, arg1);
    gabi::Local<Frame_024A07D8> frame;
    s32 callRet0;

    gabi::call<void>(0x02414A40, arg0);
    gabi::call<void>(0x02135090, (s32)gabi::cpu->r[3]);
    gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(arg1)); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(arg1 + 4)); gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(arg1 + 8)); gabi::store<f32>(gabi::ea(frame.get()->sp14), g_10056180.get());
    gabi::call<void>(0x021460FC, (s32)gabi::cpu->r[3], (s32)gabi::ea(frame.get()->sp8));
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x024A07D8, func_024A07D8);
