#include "paintsplash.h"
#include "Class_023213D8.h"

static f32 func_023213D8(Class_023213D8* arg0)
{
    PAINTSPLASH_FUNC(0x023213D8, f32, arg0);
    return arg0->field_0xB14.get();
}

VERIFY(0x023213D8, func_023213D8);
