#include "paintsplash.h"
#include "Class_022A48BC.h"

static u8 func_022A48BC(Class_022A48BC* arg0)
{
    PAINTSPLASH_FUNC(0x022A48BC, u8, arg0);
    return arg0->field_0x20.get();
}

VERIFY(0x022A48BC, func_022A48BC);
