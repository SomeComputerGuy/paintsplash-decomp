#include "paintsplash.h"
#include "Class_0237CC50.h"
#include "g_globals.h"

static void func_0237CC50(Class_0237CC50* arg0)
{
    PAINTSPLASH_FUNC(0x0237CC50, void, arg0);
    gabi::call<void>(0x0237DA94, 0x1003BF04);
    gabi::call<void>(0x0235A68C, (s32)arg0->field_0xC.get());
    gabi::call<void>(0xC0004E80, (s32)gabi::cpu->r[3], 0, 0, (s32)arg0->field_0x34.get() + 0x3C, 0);
    gabi::call<void>(0xC0005000, gabi::load<s32>(g_100B5EC8.get() + 0xEC));
    gabi::call<void>(0x0235A8CC, (s32)arg0->field_0x34.get());
    gabi::call<void>(0xC0004E88, 1, 0);
}

VERIFY(0x0237CC50, func_0237CC50);
