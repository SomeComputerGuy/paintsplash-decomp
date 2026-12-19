#include "paintsplash.h"
#include "Class_02130DC8.h"

static f32 func_02130DD0(Class_02130DC8* arg0)
{
    PAINTSPLASH_FUNC(0x02130DD0, f32, arg0);
    return arg0->field_0x18.get();
}

VERIFY(0x02130DD0, func_02130DD0);
