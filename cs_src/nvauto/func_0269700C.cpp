#include "paintsplash.h"
#include "Class_0269700C.h"

static s32 func_0269700C(Class_0269700C* arg0)
{
    PAINTSPLASH_FUNC(0x0269700C, s32, arg0);
    return (s32)arg0->field_0x84.get();
}

VERIFY(0x0269700C, func_0269700C);
