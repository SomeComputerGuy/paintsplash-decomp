#include "paintsplash.h"
#include "Class_022DE960.h"

static u8 func_022DE960(Class_022DE960* arg0)
{
    PAINTSPLASH_FUNC(0x022DE960, u8, arg0);
    return arg0->field_0xC58.get();
}

VERIFY(0x022DE960, func_022DE960);
