#include "paintsplash.h"
#include "Class_0226E30C.h"

static u8 func_0226E30C(Class_0226E30C* arg0)
{
    PAINTSPLASH_FUNC(0x0226E30C, u8, arg0);
    return arg0->field_0x0.get();
}

VERIFY(0x0226E30C, func_0226E30C);
