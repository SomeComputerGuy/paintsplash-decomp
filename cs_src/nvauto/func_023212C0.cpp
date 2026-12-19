#include "paintsplash.h"
#include "Class_023212C0.h"

static f32 func_023212C0(Class_023212C0* arg0)
{
    PAINTSPLASH_FUNC(0x023212C0, f32, arg0);
    return arg0->field_0xA08.get();
}

VERIFY(0x023212C0, func_023212C0);
