#include "paintsplash.h"
#include "Class_022948A4.h"
#include "g_globals.h"

static void func_022948A4(Class_022948A4* arg0)
{
    PAINTSPLASH_FUNC(0x022948A4, void, arg0);
    arg0->field_0xD = (s8)((s8)gabi::call<s32>(0x022B6740, (s32)g_100B5EEC.get()));
}

VERIFY(0x022948A4, func_022948A4);
