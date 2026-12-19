#include "paintsplash.h"
#include "Class_0229DD00.h"
#include "g_globals.h"

static void func_0229DD00(Class_0229DD00* arg0)
{
    PAINTSPLASH_FUNC(0x0229DD00, void, arg0);
    gabi::store<f32>(gabi::ea(arg0) + 0x58, g_1002C638.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x54, g_100B4BF4.get());
    gabi::call<s32>(0x0229DBCC, gabi::call<s32>(0x0229D66C, gabi::ea(arg0), g_1002BD20.get()), 2);
}

VERIFY(0x0229DD00, func_0229DD00);
