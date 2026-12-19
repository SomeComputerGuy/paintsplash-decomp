#include "paintsplash.h"
#include "Class_1004027C.h"

static u16 func_023BDFD8(Class_1004027C* arg0)
{
    PAINTSPLASH_FUNC(0x023BDFD8, u16, arg0);
    return arg0->field_0x44.get();
}

VERIFY(0x023BDFD8, func_023BDFD8);
