#include "paintsplash.h"
#include "Class_0226570C.h"

static s32 func_0226570C(Class_0226570C* arg0)
{
    PAINTSPLASH_FUNC(0x0226570C, s32, arg0);
    return (s32)arg0->field_0x3B0.get();
}

VERIFY(0x0226570C, func_0226570C);
