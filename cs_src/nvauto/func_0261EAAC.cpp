#include "paintsplash.h"
#include "Class_0261EC14.h"
#include "g_globals.h"

static void func_0261EAAC(Class_0261EC14* arg0)
{
    PAINTSPLASH_FUNC(0x0261EAAC, void, arg0);
    gabi::call<s32>(0x02631A74, (s32)arg0->field_0x50.get());
    gabi::call<s32>(0x0261EAA4, gabi::ea(arg0) + 0xA4);
    gabi::call<s32>(0x024177BC, (s32)g_100B5F6C.get(), 0, 0);
}

VERIFY(0x0261EAAC, func_0261EAAC);
