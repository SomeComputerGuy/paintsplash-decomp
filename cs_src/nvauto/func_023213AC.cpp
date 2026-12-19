#include "paintsplash.h"
#include "Class_023213AC.h"

static f32 func_023213AC(Class_023213AC* arg0)
{
    PAINTSPLASH_FUNC(0x023213AC, f32, arg0);
    return arg0->field_0xAF8.get();
}

VERIFY(0x023213AC, func_023213AC);
