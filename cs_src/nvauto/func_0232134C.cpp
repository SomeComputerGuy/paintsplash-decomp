#include "paintsplash.h"
#include "Class_023298BC.h"

static u8 func_0232134C(Class_023298BC* arg0)
{
    PAINTSPLASH_FUNC(0x0232134C, u8, arg0);
    return arg0->field_0xBDD.get();
}

VERIFY(0x0232134C, func_0232134C);
