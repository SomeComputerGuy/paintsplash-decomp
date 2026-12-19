#include "paintsplash.h"
#include "Class_023AFEA0.h"

static s32 func_023AFEA0(Class_023AFEA0* arg0)
{
    PAINTSPLASH_FUNC(0x023AFEA0, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x023AFEA0, func_023AFEA0);
