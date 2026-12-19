#include "paintsplash.h"
#include "g_globals.h"

struct Frame_024C0874 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_024C0874(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024C0874, void, arg0, arg1);
    gabi::Local<Frame_024C0874> frame;
    s32 temp_r31;
    s32 callRet0;

    gabi::call<void>(0x02414A40, arg0);
    temp_r31 = gabi::call<s32>(0x02135090, (s32)gabi::cpu->r[3]);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4));
    gabi::call<void>(0x02146250, temp_r31, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x024C0874, func_024C0874);
