#include "paintsplash.h"
#include "Class_021DCB14.h"

static u8 func_021DCB14(Class_021DCB14* arg0)
{
    PAINTSPLASH_FUNC(0x021DCB14, u8, arg0);
    return arg0->field_0x47.get();
}

VERIFY(0x021DCB14, func_021DCB14);
