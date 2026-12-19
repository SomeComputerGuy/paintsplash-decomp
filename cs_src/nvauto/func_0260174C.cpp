#include "paintsplash.h"
#include "Class_0260174C.h"

static u8 func_0260174C(Class_0260174C* arg0)
{
    PAINTSPLASH_FUNC(0x0260174C, u8, arg0);
    return arg0->field_0x200.get();
}

VERIFY(0x0260174C, func_0260174C);
