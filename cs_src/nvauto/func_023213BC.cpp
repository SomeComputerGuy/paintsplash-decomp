#include "paintsplash.h"
#include "Class_023213BC.h"

static f32 func_023213BC(Class_023213BC* arg0)
{
    PAINTSPLASH_FUNC(0x023213BC, f32, arg0);
    return arg0->field_0xB0C.get();
}

VERIFY(0x023213BC, func_023213BC);
