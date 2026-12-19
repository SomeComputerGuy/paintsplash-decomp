#include "paintsplash.h"
#include "Class_022C02B4.h"

static u8 func_022C02B4(Class_022C02B4* arg0)
{
    PAINTSPLASH_FUNC(0x022C02B4, u8, arg0);
    return arg0->field_0x4C.get();
}

VERIFY(0x022C02B4, func_022C02B4);
