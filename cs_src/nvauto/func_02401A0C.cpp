#include "paintsplash.h"
#include "Class_02401A0C.h"

static u8 func_02401A0C(Class_02401A0C* arg0)
{
    PAINTSPLASH_FUNC(0x02401A0C, u8, arg0);
    return arg0->field_0x472.get();
}

VERIFY(0x02401A0C, func_02401A0C);
