#include "paintsplash.h"
#include "Class_02130DC8.h"

static f32 func_02130DE0(Class_02130DC8* arg0)
{
    PAINTSPLASH_FUNC(0x02130DE0, f32, arg0);
    return arg0->field_0x20.get();
}

VERIFY(0x02130DE0, func_02130DE0);
