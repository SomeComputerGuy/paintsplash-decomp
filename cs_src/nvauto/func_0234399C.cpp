#include "paintsplash.h"
#include "Class_0234399C.h"

static s32 func_0234399C(Class_0234399C* arg0)
{
    PAINTSPLASH_FUNC(0x0234399C, s32, arg0);
    return (s32)arg0->field_0x84.get();
}

VERIFY(0x0234399C, func_0234399C);
