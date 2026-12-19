#include "paintsplash.h"
#include "Class_02432E20.h"

static u8 func_02432B4C(Class_02432E20* arg0)
{
    PAINTSPLASH_FUNC(0x02432B4C, u8, arg0);
    return arg0->field_0xB42.get();
}

VERIFY(0x02432B4C, func_02432B4C);
