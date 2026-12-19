#include "paintsplash.h"
#include "Class_02616AD4.h"

static u16 func_02616AD4(Class_02616AD4* arg0)
{
    PAINTSPLASH_FUNC(0x02616AD4, u16, arg0);
    return arg0->field_0x44.get();
}

VERIFY(0x02616AD4, func_02616AD4);
