#include "paintsplash.h"
#include "Class_022853E4.h"

static s32 func_02285534(Class_022853E4* arg0)
{
    PAINTSPLASH_FUNC(0x02285534, s32, arg0);
    return (s32)arg0->field_0x54.get();
}

VERIFY(0x02285534, func_02285534);
