#include "paintsplash.h"
#include "Class_02260AF4.h"

static f32 func_02260AF4(Class_02260AF4* arg0)
{
    PAINTSPLASH_FUNC(0x02260AF4, f32, arg0);
    return arg0->field_0x28C.get();
}

VERIFY(0x02260AF4, func_02260AF4);
