#include "paintsplash.h"
#include "Class_022A088C.h"

static f32 func_022A088C(Class_022A088C* arg0)
{
    PAINTSPLASH_FUNC(0x022A088C, f32, arg0);
    return arg0->field_0x30.get();
}

VERIFY(0x022A088C, func_022A088C);
