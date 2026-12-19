#include "paintsplash.h"
#include "Class_0261D934.h"
#include "g_globals.h"

static void func_0261D934(Class_0261D934* arg0)
{
    PAINTSPLASH_FUNC(0x0261D934, void, arg0);
    arg0->field_0x0 = (s32)(gabi::call<s32>(0x02384C20, (s32)g_100B5EC8.get(), 0x1009092C, 0));
}

VERIFY(0x0261D934, func_0261D934);
