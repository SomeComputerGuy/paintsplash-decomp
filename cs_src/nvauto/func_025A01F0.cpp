#include "paintsplash.h"
#include "Class_025A01F0.h"

static s32 func_025A01F0(Class_025A01F0* arg0)
{
    PAINTSPLASH_FUNC(0x025A01F0, s32, arg0);
    return (s32)arg0->field_0x28.get();
}

VERIFY(0x025A01F0, func_025A01F0);
