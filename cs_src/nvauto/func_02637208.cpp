#include "paintsplash.h"
#include "Class_1009262C.h"

static u16 func_02637208(Class_1009262C* arg0)
{
    PAINTSPLASH_FUNC(0x02637208, u16, arg0);
    return arg0->field_0x44.get();
}

VERIFY(0x02637208, func_02637208);
