#include "paintsplash.h"
#include "Class_022853E4.h"

static s32 func_0228552C(Class_022853E4* arg0)
{
    PAINTSPLASH_FUNC(0x0228552C, s32, arg0);
    return (s32)arg0->field_0x50.get();
}

VERIFY(0x0228552C, func_0228552C);
