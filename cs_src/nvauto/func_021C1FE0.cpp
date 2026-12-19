#include "paintsplash.h"
#include "Class_021C1FE0.h"

static f32 func_021C1FE0(Class_021C1FE0* arg0)
{
    PAINTSPLASH_FUNC(0x021C1FE0, f32, arg0);
    return arg0->field_0x30AC.get();
}

VERIFY(0x021C1FE0, func_021C1FE0);
