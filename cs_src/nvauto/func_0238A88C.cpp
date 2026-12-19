#include "paintsplash.h"
#include "Class_0238A88C.h"

static s32 func_0238A88C(Class_0238A88C* arg0)
{
    PAINTSPLASH_FUNC(0x0238A88C, s32, arg0);
    return (s32)arg0->field_0x2C.get();
}

VERIFY(0x0238A88C, func_0238A88C);
