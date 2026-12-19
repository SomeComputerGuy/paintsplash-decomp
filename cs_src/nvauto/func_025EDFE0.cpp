#include "paintsplash.h"
#include "Class_025EDFE0.h"

static u8 func_025EDFE0(Class_025EDFE0* arg0)
{
    PAINTSPLASH_FUNC(0x025EDFE0, u8, arg0);
    return arg0->field_0x10.get();
}

VERIFY(0x025EDFE0, func_025EDFE0);
