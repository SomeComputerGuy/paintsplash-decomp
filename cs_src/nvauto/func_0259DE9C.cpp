#include "paintsplash.h"
#include "Class_0259DE9C.h"

static s32 func_0259DE9C(Class_0259DE9C* arg0)
{
    PAINTSPLASH_FUNC(0x0259DE9C, s32, arg0);
    return (s32)arg0->field_0x38.get();
}

VERIFY(0x0259DE9C, func_0259DE9C);
