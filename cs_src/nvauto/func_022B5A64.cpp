#include "paintsplash.h"
#include "Class_022B5A64.h"

static u8 func_022B5A64(Class_022B5A64* arg0)
{
    PAINTSPLASH_FUNC(0x022B5A64, u8, arg0);
    return arg0->field_0x63.get();
}

VERIFY(0x022B5A64, func_022B5A64);
