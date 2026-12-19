#include "paintsplash.h"
#include "Class_1003EE20.h"

static u16 func_0239D1C8(Class_1003EE20* arg0)
{
    PAINTSPLASH_FUNC(0x0239D1C8, u16, arg0);
    return arg0->field_0x44.get();
}

VERIFY(0x0239D1C8, func_0239D1C8);
