#include "paintsplash.h"
#include "Class_02260AEC.h"

static f32 func_02260AEC(Class_02260AEC* arg0)
{
    PAINTSPLASH_FUNC(0x02260AEC, f32, arg0);
    return arg0->field_0x288.get();
}

VERIFY(0x02260AEC, func_02260AEC);
