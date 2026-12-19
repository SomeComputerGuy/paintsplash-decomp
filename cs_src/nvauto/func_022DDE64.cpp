#include "paintsplash.h"
#include "Class_022DE230.h"

static u8 func_022DDE64(Class_022DE230* arg0)
{
    PAINTSPLASH_FUNC(0x022DDE64, u8, arg0);
    return arg0->field_0xC59.get();
}

VERIFY(0x022DDE64, func_022DDE64);
