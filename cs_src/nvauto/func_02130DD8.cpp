#include "paintsplash.h"
#include "Class_02130DC8.h"

static f32 func_02130DD8(Class_02130DC8* arg0)
{
    PAINTSPLASH_FUNC(0x02130DD8, f32, arg0);
    return arg0->field_0x1C.get();
}

VERIFY(0x02130DD8, func_02130DD8);
