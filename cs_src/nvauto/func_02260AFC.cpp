#include "paintsplash.h"
#include "Class_02260AFC.h"

static f32 func_02260AFC(Class_02260AFC* arg0)
{
    PAINTSPLASH_FUNC(0x02260AFC, f32, arg0);
    return arg0->field_0x290.get();
}

VERIFY(0x02260AFC, func_02260AFC);
