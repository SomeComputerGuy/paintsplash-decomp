#include "paintsplash.h"
#include "Class_1003C790.h"

static s32 func_023865C8(Class_1003C790* arg0)
{
    PAINTSPLASH_FUNC(0x023865C8, s32, arg0);
    return (s32)arg0->field_0xC.get();
}

VERIFY(0x023865C8, func_023865C8);
