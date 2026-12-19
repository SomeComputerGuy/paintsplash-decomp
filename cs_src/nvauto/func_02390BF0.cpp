#include "paintsplash.h"
#include "Class_02390BF0.h"

static u16 func_02390BF0(Class_02390BF0* arg0)
{
    PAINTSPLASH_FUNC(0x02390BF0, u16, arg0);
    return arg0->field_0x44.get();
}

VERIFY(0x02390BF0, func_02390BF0);
