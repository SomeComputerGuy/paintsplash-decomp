#include "paintsplash.h"
#include "Class_02282608.h"

static s32 func_02322578(Class_02282608* arg0)
{
    PAINTSPLASH_FUNC(0x02322578, s32, arg0);
    return (s32)arg0->field_0xCFC.get();
}

VERIFY(0x02322578, func_02322578);
