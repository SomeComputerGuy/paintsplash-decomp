#include "paintsplash.h"
#include "Class_02267878.h"

static f32 func_02267878(Class_02267878* arg0)
{
    PAINTSPLASH_FUNC(0x02267878, f32, arg0);
    return arg0->field_0x348.get();
}

VERIFY(0x02267878, func_02267878);
