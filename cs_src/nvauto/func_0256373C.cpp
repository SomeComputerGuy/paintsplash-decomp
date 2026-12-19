#include "paintsplash.h"
#include "Class_0256373C.h"
#include "g_globals.h"

struct Frame_0256373C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x8];
};

static void func_0256373C(Class_0256373C* arg0)
{
    PAINTSPLASH_FUNC(0x0256373C, void, arg0);
    gabi::Local<Frame_0256373C> frame;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get());
    gabi::call<void>(0x022E1190, (s32)gabi::ea(frame.get()->sp8), 0);
    gabi::store<s32>(temp_r3 + 0x14, 1);
}

VERIFY(0x0256373C, func_0256373C);
