#include "paintsplash.h"
#include "Class_022EAE10.h"

static u8 func_022EAE10(Class_022EAE10* arg0)
{
    PAINTSPLASH_FUNC(0x022EAE10, u8, arg0);
    return arg0->field_0xC24.get();
}

VERIFY(0x022EAE10, func_022EAE10);
