#include "paintsplash.h"
#include "Class_022A6E04.h"

static u8 func_022AD574(Class_022A6E04* arg0)
{
    PAINTSPLASH_FUNC(0x022AD574, u8, arg0);
    return arg0->field_0xC.get();
}

VERIFY(0x022AD574, func_022AD574);
