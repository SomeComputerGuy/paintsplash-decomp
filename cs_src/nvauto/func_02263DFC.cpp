#include "paintsplash.h"
#include "Class_022EA14C.h"

static u8 func_02263DFC(Class_022EA14C* arg0)
{
    PAINTSPLASH_FUNC(0x02263DFC, u8, arg0);
    return arg0->field_0x66C.get();
}

VERIFY(0x02263DFC, func_02263DFC);
