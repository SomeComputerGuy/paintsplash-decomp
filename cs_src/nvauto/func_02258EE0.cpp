#include "paintsplash.h"
#include "Class_02258EE0.h"

static s32 func_02258EE0(Class_02258EE0* arg0)
{
    PAINTSPLASH_FUNC(0x02258EE0, s32, arg0);
    return (s32)arg0->field_0xC.get();
}

VERIFY(0x02258EE0, func_02258EE0);
