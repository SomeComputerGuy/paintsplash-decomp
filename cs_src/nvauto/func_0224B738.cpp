#include "paintsplash.h"
#include "Class_0224B6B0.h"

static u8 func_0224B738(Class_0224B6B0* arg0)
{
    PAINTSPLASH_FUNC(0x0224B738, u8, arg0);
    return arg0->field_0x10.get();
}

VERIFY(0x0224B738, func_0224B738);
