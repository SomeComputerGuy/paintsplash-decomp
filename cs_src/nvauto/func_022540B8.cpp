#include "paintsplash.h"
#include "Class_022540B8.h"

static f32 func_022540B8(Class_022540B8* arg0)
{
    PAINTSPLASH_FUNC(0x022540B8, f32, arg0);
    return arg0->field_0x1C.get();
}

VERIFY(0x022540B8, func_022540B8);
