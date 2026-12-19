#include "paintsplash.h"
#include "Class_0261FBC8.h"
#include "g_globals.h"

static void func_0261FBC8(Class_0261FBC8* arg0)
{
    PAINTSPLASH_FUNC(0x0261FBC8, void, arg0);
    gabi::call<s32>(0x0263198C, (s32)arg0->field_0x50.get());
    gabi::call<s32>(0x0261F980, gabi::ea(arg0) + 0xA4);
    gabi::call<s32>(0x024177BC, (s32)g_100B5F6C.get(), 1, 1);
}

VERIFY(0x0261FBC8, func_0261FBC8);
