#include "paintsplash.h"
#include "Class_025D8B7C.h"

static u8 func_025D8B7C(Class_025D8B7C* arg0)
{
    PAINTSPLASH_FUNC(0x025D8B7C, u8, arg0);
    return arg0->field_0x70.get();
}

VERIFY(0x025D8B7C, func_025D8B7C);
