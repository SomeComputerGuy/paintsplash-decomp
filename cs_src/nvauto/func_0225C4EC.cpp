#include "paintsplash.h"
#include "Class_0225C4EC.h"

static f32 func_0225C4EC(Class_0225C4EC* arg0)
{
    PAINTSPLASH_FUNC(0x0225C4EC, f32, arg0);
    return arg0->field_0x354.get();
}

VERIFY(0x0225C4EC, func_0225C4EC);
