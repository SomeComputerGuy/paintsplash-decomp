#include "paintsplash.h"
#include "Class_022A0118.h"

static f32 func_022A0118(Class_022A0118* arg0)
{
    PAINTSPLASH_FUNC(0x022A0118, f32, arg0);
    return arg0->field_0x54.get();
}

VERIFY(0x022A0118, func_022A0118);
