#include "paintsplash.h"
#include "Class_02262FC0.h"

static f32 func_02262FC0(Class_02262FC0* arg0)
{
    PAINTSPLASH_FUNC(0x02262FC0, f32, arg0);
    return arg0->field_0x29C.get();
}

VERIFY(0x02262FC0, func_02262FC0);
