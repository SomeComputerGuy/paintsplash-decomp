#include "paintsplash.h"
#include "Class_02113CD4.h"
#include "g_globals.h"

struct Frame_02113CD4 {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static void func_02113CD4(Class_02113CD4* arg0)
{
    PAINTSPLASH_FUNC(0x02113CD4, void, arg0);
    gabi::Local<Frame_02113CD4> frame;

    gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get());
    gabi::call<void>(0x0211D010, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x02113CD4, func_02113CD4);
