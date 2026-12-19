#include "paintsplash.h"
#include "Class_02333D38.h"

static s32 func_02268474(Class_02333D38* arg0)
{
    PAINTSPLASH_FUNC(0x02268474, s32, arg0);
    return (s32)arg0->field_0x950.get();
}

VERIFY(0x02268474, func_02268474);
