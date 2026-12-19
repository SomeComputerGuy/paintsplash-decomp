#include "paintsplash.h"
#include "Class_022A9200.h"

static u8 func_022AA7A0(Class_022A9200* arg0)
{
    PAINTSPLASH_FUNC(0x022AA7A0, u8, arg0);
    return arg0->field_0x51.get();
}

VERIFY(0x022AA7A0, func_022AA7A0);
