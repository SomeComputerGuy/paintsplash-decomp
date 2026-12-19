#include "paintsplash.h"
#include "Class_0226544C.h"

static s32 func_0226544C(Class_0226544C* arg0)
{
    PAINTSPLASH_FUNC(0x0226544C, s32, arg0);
    return (s32)arg0->field_0x390.get();
}

VERIFY(0x0226544C, func_0226544C);
