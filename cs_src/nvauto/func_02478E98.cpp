#include "paintsplash.h"
#include "Class_02478E98.h"

static s32 func_02478E98(Class_02478E98* arg0)
{
    PAINTSPLASH_FUNC(0x02478E98, s32, arg0);
    return (s32)arg0->field_0x8.get();
}

VERIFY(0x02478E98, func_02478E98);
