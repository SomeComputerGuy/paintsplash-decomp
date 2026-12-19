#include "paintsplash.h"
#include "Class_0226FCE0.h"

static u8 func_0226FCE0(Class_0226FCE0* arg0)
{
    PAINTSPLASH_FUNC(0x0226FCE0, u8, arg0);
    return arg0->field_0x180.get();
}

VERIFY(0x0226FCE0, func_0226FCE0);
