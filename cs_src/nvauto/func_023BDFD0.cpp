#include "paintsplash.h"
#include "Class_1004027C.h"

static s32 func_023BDFD0(Class_1004027C* arg0)
{
    PAINTSPLASH_FUNC(0x023BDFD0, s32, arg0);
    return (s32)arg0->field_0x68.get();
}

VERIFY(0x023BDFD0, func_023BDFD0);
