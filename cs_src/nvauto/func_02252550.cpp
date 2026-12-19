#include "paintsplash.h"
#include "Class_02252550.h"

static f32 func_02252550(Class_02252550* arg0)
{
    PAINTSPLASH_FUNC(0x02252550, f32, arg0);
    return arg0->field_0x2C.get();
}

VERIFY(0x02252550, func_02252550);
