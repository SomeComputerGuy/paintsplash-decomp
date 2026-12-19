#include "paintsplash.h"
#include "Class_1002E068.h"

static u8 func_022AD7E4(Class_1002E068* arg0)
{
    PAINTSPLASH_FUNC(0x022AD7E4, u8, arg0);
    return arg0->field_0xC.get();
}

VERIFY(0x022AD7E4, func_022AD7E4);
