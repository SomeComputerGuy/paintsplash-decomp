#include "paintsplash.h"
#include "Class_023213A4.h"

static f32 func_023213A4(Class_023213A4* arg0)
{
    PAINTSPLASH_FUNC(0x023213A4, f32, arg0);
    return arg0->field_0xAF4.get();
}

VERIFY(0x023213A4, func_023213A4);
