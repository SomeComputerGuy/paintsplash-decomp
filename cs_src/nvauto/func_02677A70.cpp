#include "paintsplash.h"
#include "Class_02677A70.h"

static u8 func_02677A70(Class_02677A70* arg0)
{
    PAINTSPLASH_FUNC(0x02677A70, u8, arg0);
    return arg0->field_0x5.get();
}

VERIFY(0x02677A70, func_02677A70);
