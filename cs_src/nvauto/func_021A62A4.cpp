#include "paintsplash.h"
#include "Class_021A62A4.h"
#include "g_globals.h"

static void func_021A62A4(Class_021A62A4* arg0)
{
    PAINTSPLASH_FUNC(0x021A62A4, void, arg0);
    arg0->field_0x0 = (s32)(gabi::call<s32>(0x02384C20, (s32)g_100B5EC8.get(), 0x1002082C, 0));
}

VERIFY(0x021A62A4, func_021A62A4);
