#include "paintsplash.h"
#include "Class_025A03F4.h"

static s32 func_025A03F4(Class_025A03F4* arg0)
{
    PAINTSPLASH_FUNC(0x025A03F4, s32, arg0);
    return (s32)arg0->field_0x38.get();
}

VERIFY(0x025A03F4, func_025A03F4);
