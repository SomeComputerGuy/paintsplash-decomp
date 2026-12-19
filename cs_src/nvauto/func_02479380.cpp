#include "paintsplash.h"
#include "Class_02479380.h"
#include "g_globals.h"

struct Frame_02479380 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_02479380(Class_02479380* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02479380, void, arg0, farg0);
    gabi::Local<Frame_02479380> frame;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get());
    gabi::call<void>(0x025A1C70, (s32)gabi::ea(frame.get()->sp8), farg0);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x02479380, func_02479380);
