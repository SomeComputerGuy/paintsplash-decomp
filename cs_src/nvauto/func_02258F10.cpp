#include "paintsplash.h"
#include "Class_02258F10.h"

static f32 func_02258F10(Class_02258F10* arg0)
{
    PAINTSPLASH_FUNC(0x02258F10, f32, arg0);
    return arg0->field_0x24.get();
}

VERIFY(0x02258F10, func_02258F10);
