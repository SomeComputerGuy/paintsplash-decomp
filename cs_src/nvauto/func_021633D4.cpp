#include "paintsplash.h"
#include "Class_021633D4.h"

static u8 func_021633D4(Class_021633D4* arg0)
{
    PAINTSPLASH_FUNC(0x021633D4, u8, arg0);
    return arg0->field_0x5821.get();
}

VERIFY(0x021633D4, func_021633D4);
