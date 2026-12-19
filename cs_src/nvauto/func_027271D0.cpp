#include "paintsplash.h"
#include "Class_027271D0.h"

static s32 func_027271D0(Class_027271D0* arg0)
{
    PAINTSPLASH_FUNC(0x027271D0, s32, arg0);
    gabi::call<s32>(0x0272A42C, gabi::ea(arg0) + 0x48, (s32)arg0->field_0x2F4.get());
    return 0;
}

VERIFY(0x027271D0, func_027271D0);
