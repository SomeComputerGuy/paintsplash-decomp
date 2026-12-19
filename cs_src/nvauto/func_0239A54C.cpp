#include "paintsplash.h"
#include "Class_0239A54C.h"

static u16 func_0239A54C(Class_0239A54C* arg0)
{
    PAINTSPLASH_FUNC(0x0239A54C, u16, arg0);
    return arg0->field_0x44.get();
}

VERIFY(0x0239A54C, func_0239A54C);
