#include "paintsplash.h"
#include "Class_022D9BF0.h"

static s32 func_02265414(Class_022D9BF0* arg0)
{
    PAINTSPLASH_FUNC(0x02265414, s32, arg0);
    return (s32)arg0->field_0x388.get();
}

VERIFY(0x02265414, func_02265414);
