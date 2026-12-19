#include "paintsplash.h"
#include "Class_02258EF0.h"

static s32 func_02258EF0(Class_02258EF0* arg0)
{
    PAINTSPLASH_FUNC(0x02258EF0, s32, arg0);
    return (s32)arg0->field_0x10.get();
}

VERIFY(0x02258EF0, func_02258EF0);
