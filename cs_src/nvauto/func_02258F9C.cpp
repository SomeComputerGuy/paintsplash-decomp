#include "paintsplash.h"
#include "Class_02258F9C.h"

static u8 func_02258F9C(Class_02258F9C* arg0)
{
    PAINTSPLASH_FUNC(0x02258F9C, u8, arg0);
    return arg0->field_0xB.get();
}

VERIFY(0x02258F9C, func_02258F9C);
