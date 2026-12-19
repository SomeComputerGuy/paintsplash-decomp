#include "paintsplash.h"
#include "Class_100AF5A4.h"

static void func_027346D8(Class_100AF5A4* arg0)
{
    PAINTSPLASH_FUNC(0x027346D8, void, arg0);
    arg0->mVtable0x28 = 0x100AF5A4;
    gabi::call<void>(0x0270A090, gabi::ea(arg0));
    arg0->mVtable0x28 = 0x100B11C0;
    gabi::call<void>(0x02734698, gabi::ea(arg0));
}

VERIFY(0x027346D8, func_027346D8);
