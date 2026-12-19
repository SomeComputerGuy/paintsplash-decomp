#include "paintsplash.h"
#include "Class_022DB710.h"

static s32 func_022DB710(Class_022DB710* arg0)
{
    PAINTSPLASH_FUNC(0x022DB710, s32, arg0);
    return (s32)arg0->field_0x9A0.get();
}

VERIFY(0x022DB710, func_022DB710);
