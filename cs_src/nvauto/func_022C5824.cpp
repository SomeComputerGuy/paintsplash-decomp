#include "paintsplash.h"
#include "Class_022C5824.h"

static u8 func_022C5824(Class_022C5824* arg0)
{
    PAINTSPLASH_FUNC(0x022C5824, u8, arg0);
    return arg0->field_0xA3C.get();
}

VERIFY(0x022C5824, func_022C5824);
