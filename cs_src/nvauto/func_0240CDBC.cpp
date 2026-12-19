#include "paintsplash.h"
#include "Class_0240CDBC.h"

static f32 func_0240CDBC(Class_0240CDBC* arg0)
{
    PAINTSPLASH_FUNC(0x0240CDBC, f32, arg0);
    return arg0->field_0x78.get();
}

VERIFY(0x0240CDBC, func_0240CDBC);
