#include "paintsplash.h"
#include "Class_022631C0.h"

static f32 func_022631C0(Class_022631C0* arg0)
{
    PAINTSPLASH_FUNC(0x022631C0, f32, arg0);
    return arg0->field_0x2E8.get();
}

VERIFY(0x022631C0, func_022631C0);
