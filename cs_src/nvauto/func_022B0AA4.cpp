#include "paintsplash.h"
#include "Class_022B0AA4.h"

static s32 func_022B0AA4(Class_022B0AA4* arg0)
{
    PAINTSPLASH_FUNC(0x022B0AA4, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x022B0AA4, func_022B0AA4);
