#include "paintsplash.h"
#include "Class_021A6260.h"
#include "g_globals.h"

static void func_021A6260(Class_021A6260* arg0)
{
    PAINTSPLASH_FUNC(0x021A6260, void, arg0);
    arg0->field_0x0 = (s32)(gabi::call<s32>(0x02384C20, (s32)g_100B5EC8.get(), 0x1002080C, 0));
}

VERIFY(0x021A6260, func_021A6260);
