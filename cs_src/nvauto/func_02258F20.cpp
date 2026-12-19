#include "paintsplash.h"
#include "Class_02258F20.h"

static f32 func_02258F20(Class_02258F20* arg0)
{
    PAINTSPLASH_FUNC(0x02258F20, f32, arg0);
    return arg0->field_0x28.get();
}

VERIFY(0x02258F20, func_02258F20);
