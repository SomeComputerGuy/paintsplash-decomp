#include "paintsplash.h"
#include "Class_02271468.h"

static u8 func_02271468(Class_02271468* arg0)
{
    PAINTSPLASH_FUNC(0x02271468, u8, arg0);
    return arg0->field_0x182.get();
}

VERIFY(0x02271468, func_02271468);
