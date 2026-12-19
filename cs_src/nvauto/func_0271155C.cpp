#include "paintsplash.h"
#include "Class_100AFB58.h"

static void func_0271155C(Class_100AFB58* arg0)
{
    PAINTSPLASH_FUNC(0x0271155C, void, arg0);
    arg0->field_0x18 = 0x100AF690;
    gabi::call<s32>(0x02711538, gabi::ea(arg0));
}

VERIFY(0x0271155C, func_0271155C);
