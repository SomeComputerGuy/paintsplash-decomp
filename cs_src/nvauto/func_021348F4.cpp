#include "paintsplash.h"
#include "Class_021348F4.h"

static s32 func_021348F4(Class_021348F4* arg0)
{
    PAINTSPLASH_FUNC(0x021348F4, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x021348F4, func_021348F4);
