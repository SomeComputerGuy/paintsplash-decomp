#include "paintsplash.h"
#include "Class_023C348C.h"

static f32 func_023C36BC(Class_023C348C* arg0)
{
    PAINTSPLASH_FUNC(0x023C36BC, f32, arg0);
    return arg0->field_0x38.get();
}

VERIFY(0x023C36BC, func_023C36BC);
