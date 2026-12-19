#include "paintsplash.h"
#include "Class_0265CBE0.h"
#include "g_globals.h"

static void func_0265C16C(Class_0265CBE0* arg0)
{
    PAINTSPLASH_FUNC(0x0265C16C, void, arg0);
    u32 temp_r3;

    gabi::call<s32>(0x02416FD4, (s32)g_100B5F6C.get());
    gabi::call<s32>(0x02601F0C, (s32)g_100B5F78.get());
    gabi::call<s32>(0x02677708, (s32)arg0->field_0x18.get(), gabi::load<s32>(arg0->field_0x8.get() + 0xC));
    gabi::call<s32>(0x026778D4, (s32)arg0->field_0x18.get());
    gabi::call<s32>(0x02660574, (s32)arg0->field_0x2C.get(), gabi::load<s32>(arg0->field_0x8.get() + 0xC));
    gabi::call<s32>(0x026605DC, (s32)arg0->field_0x2C.get());
    temp_r3 = arg0->field_0x1C.get();
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x1C), temp_r3);
    gabi::call<s32>(0x02181AD4, (s32)arg0->field_0x1C.get());
    gabi::call<s32>(0x02181C54, (s32)arg0->field_0x1C.get());
}

VERIFY(0x0265C16C, func_0265C16C);
