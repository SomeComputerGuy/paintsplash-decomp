#include "paintsplash.h"
#include "Class_0238F980.h"

static s32 func_0238F980(Class_0238F980* arg0)
{
    PAINTSPLASH_FUNC(0x0238F980, s32, arg0);
    return (s32)arg0->field_0x2C.get();
}

VERIFY(0x0238F980, func_0238F980);
