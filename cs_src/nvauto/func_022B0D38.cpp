#include "paintsplash.h"
#include "Class_022B0D24.h"
#include "g_globals.h"

static void func_022B0D38(Class_022B0D24* arg0)
{
    PAINTSPLASH_FUNC(0x022B0D38, void, arg0);
    arg0->field_0x0 = 0;
    gabi::call<s32>(0x022515A4, (s32)g_100B5EF4.get() + 0xC);
    gabi::call<s32>(0x022515A4, (s32)g_100B5EF0.get() + 0xC);
    gabi::call<s32>(0x022515A4, (s32)g_100B5F04.get() + 0xC);
    gabi::call<s32>(0x022515A4, (s32)g_100B5F08.get() + 0xC);
    gabi::call<s32>(0x022515A4, (s32)g_100B5F00.get() + 0xC);
    gabi::call<s32>(0x022515A4, (s32)g_100B5F0C.get() + 0xC);
    gabi::call<s32>(0x022515A4, (s32)g_100B5F18.get() + 0xC);
    gabi::call<s32>(0x022515A4, (s32)g_100B5F10.get() + 0xC);
}

VERIFY(0x022B0D38, func_022B0D38);
