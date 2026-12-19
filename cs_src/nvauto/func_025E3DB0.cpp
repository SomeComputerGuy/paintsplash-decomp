#include "paintsplash.h"
#include "Class_025E3DB0.h"

static s32 func_025E3DB0(Class_025E3DB0* arg0)
{
    PAINTSPLASH_FUNC(0x025E3DB0, s32, arg0);
    return (s32)arg0->field_0x9C.get();
}

VERIFY(0x025E3DB0, func_025E3DB0);
