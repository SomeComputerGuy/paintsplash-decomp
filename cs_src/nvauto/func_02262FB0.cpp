#include "paintsplash.h"
#include "Class_02262FB0.h"

static f32 func_02262FB0(Class_02262FB0* arg0)
{
    PAINTSPLASH_FUNC(0x02262FB0, f32, arg0);
    return arg0->field_0x294.get();
}

VERIFY(0x02262FB0, func_02262FB0);
