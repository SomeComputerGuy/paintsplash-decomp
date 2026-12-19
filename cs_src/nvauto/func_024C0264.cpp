#include "paintsplash.h"
#include "Class_024C0264.h"
#include "g_globals.h"

struct Frame_024C0264 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_024C0264(Class_024C0264* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x024C0264, void, arg0, farg0);
    gabi::Local<Frame_024C0264> frame;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get());
    gabi::call<void>(0x025A4188, (s32)gabi::ea(frame.get()->sp8), farg0);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x024C0264, func_024C0264);
