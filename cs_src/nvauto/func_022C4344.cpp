#include "paintsplash.h"
#include "Class_022C4344.h"

static u8 func_022C4344(Class_022C4344* arg0)
{
    PAINTSPLASH_FUNC(0x022C4344, u8, arg0);
    return arg0->field_0x981.get();
}

VERIFY(0x022C4344, func_022C4344);
