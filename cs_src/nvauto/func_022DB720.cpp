#include "paintsplash.h"
#include "Class_022DB720.h"

static s32 func_022DB720(Class_022DB720* arg0)
{
    PAINTSPLASH_FUNC(0x022DB720, s32, arg0);
    return (s32)arg0->field_0x978.get();
}

VERIFY(0x022DB720, func_022DB720);
