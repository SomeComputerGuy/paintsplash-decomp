#include "paintsplash.h"
#include "Class_022631C8.h"

static f32 func_022631C8(Class_022631C8* arg0)
{
    PAINTSPLASH_FUNC(0x022631C8, f32, arg0);
    return arg0->field_0x2F0.get();
}

VERIFY(0x022631C8, func_022631C8);
