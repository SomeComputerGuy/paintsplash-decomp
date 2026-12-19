#include "paintsplash.h"
#include "Class_021A61FC.h"
#include "g_globals.h"

static void func_021A61FC(Class_021A61FC* arg0)
{
    PAINTSPLASH_FUNC(0x021A61FC, void, arg0);
    gabi::store<s32>(gabi::ea(arg0) + 0xA4, gabi::call<s32>(0x02384C20, (s32)g_100B5EC8.get(), 0x100207CC, 0));
    gabi::store<s32>(gabi::ea(arg0) + 0xB0, gabi::call<s32>(0x02384C20, (s32)g_100B5EC8.get(), 0x100207EC, 0));
}

VERIFY(0x021A61FC, func_021A61FC);
