#include "paintsplash.h"
#include "Class_0232133C.h"

static u8 func_0232133C(Class_0232133C* arg0)
{
    PAINTSPLASH_FUNC(0x0232133C, u8, arg0);
    return arg0->field_0xBDC.get();
}

VERIFY(0x0232133C, func_0232133C);
