#include "paintsplash.h"
#include "Class_02437E4C.h"

static u16 func_02437E4C(Class_02437E4C* arg0)
{
    PAINTSPLASH_FUNC(0x02437E4C, u16, arg0);
    return arg0->field_0x44.get();
}

VERIFY(0x02437E4C, func_02437E4C);
