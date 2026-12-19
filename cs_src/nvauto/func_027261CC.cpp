#include "paintsplash.h"
#include "Class_100AF5A4.h"

static void func_027261CC(Class_100AF5A4* arg0)
{
    PAINTSPLASH_FUNC(0x027261CC, void, arg0);
    gabi::call<s32>(0x0272E7A0, gabi::ea(arg0));
    gabi::store<s16>(gabi::ea(arg0) + 0x48, (s16)0);
    gabi::store<s16>(gabi::ea(arg0) + 0x4A, (s16)0);
    gabi::store<s16>(gabi::ea(arg0) + 0x4C, (s16)0);
}

VERIFY(0x027261CC, func_027261CC);
