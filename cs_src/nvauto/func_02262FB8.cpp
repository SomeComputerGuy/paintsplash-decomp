#include "paintsplash.h"
#include "Class_02262FB8.h"

static f32 func_02262FB8(Class_02262FB8* arg0)
{
    PAINTSPLASH_FUNC(0x02262FB8, f32, arg0);
    return arg0->field_0x298.get();
}

VERIFY(0x02262FB8, func_02262FB8);
