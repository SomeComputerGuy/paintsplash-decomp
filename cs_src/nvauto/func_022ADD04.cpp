#include "paintsplash.h"
#include "Class_1002E068.h"

static u8 func_022ADD04(Class_1002E068* arg0)
{
    PAINTSPLASH_FUNC(0x022ADD04, u8, arg0);
    return arg0->field_0xE.get();
}

VERIFY(0x022ADD04, func_022ADD04);
