#include "paintsplash.h"
#include "Class_024971D8.h"
#include "g_globals.h"

struct Frame_024971D8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_024971D8(Class_024971D8* arg0)
{
    PAINTSPLASH_FUNC(0x024971D8, void, arg0);
    gabi::Local<Frame_024971D8> frame;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get());
    gabi::call<void>(0x0212B370, gabi::load<s32>(g_100B5F40.get() + 0x7C), 0, (s32)gabi::ea(frame.get()->sp8), g_10054AB4.get(), g_10054AB8.get());
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x024971D8, func_024971D8);
