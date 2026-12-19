#include "paintsplash.h"
#include "Class_021A141C.h"

static u8 func_021A141C(Class_021A141C* arg0)
{
    PAINTSPLASH_FUNC(0x021A141C, u8, arg0);
    return arg0->field_0x2C4D.get();
}

VERIFY(0x021A141C, func_021A141C);
