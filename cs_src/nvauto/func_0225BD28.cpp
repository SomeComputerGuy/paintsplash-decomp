#include "paintsplash.h"
#include "Class_0225BD6C.h"

static f32 func_0225BD28(Class_0225BD6C* arg0)
{
    PAINTSPLASH_FUNC(0x0225BD28, f32, arg0);
    return arg0->field_0x30C.get();
}

VERIFY(0x0225BD28, func_0225BD28);
