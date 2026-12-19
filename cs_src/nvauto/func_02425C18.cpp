#include "paintsplash.h"
#include "Class_02425C18.h"

static s32 func_02425C18(Class_02425C18* arg0)
{
    PAINTSPLASH_FUNC(0x02425C18, s32, arg0);
    return (s32)arg0->field_0xF4.get();
}

VERIFY(0x02425C18, func_02425C18);
