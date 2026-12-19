#include "paintsplash.h"
#include "Class_023213B4.h"

static f32 func_023213B4(Class_023213B4* arg0)
{
    PAINTSPLASH_FUNC(0x023213B4, f32, arg0);
    return arg0->field_0xAFC.get();
}

VERIFY(0x023213B4, func_023213B4);
