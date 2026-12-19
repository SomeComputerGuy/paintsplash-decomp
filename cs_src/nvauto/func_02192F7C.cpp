#include "paintsplash.h"
#include "Class_02192F7C.h"

static s32 func_02192F7C(Class_02192F7C* arg0)
{
    PAINTSPLASH_FUNC(0x02192F7C, s32, arg0);
    return (s32)arg0->field_0x8.get();
}

VERIFY(0x02192F7C, func_02192F7C);
