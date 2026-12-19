#include "paintsplash.h"
#include "Class_022853E4.h"

static s32 func_0228553C(Class_022853E4* arg0)
{
    PAINTSPLASH_FUNC(0x0228553C, s32, arg0);
    return (s32)arg0->field_0x60.get();
}

VERIFY(0x0228553C, func_0228553C);
