#include "paintsplash.h"
#include "Class_02330C1C.h"

static f32 func_022633EC(Class_02330C1C* arg0)
{
    PAINTSPLASH_FUNC(0x022633EC, f32, arg0);
    return arg0->field_0x364.get();
}

VERIFY(0x022633EC, func_022633EC);
