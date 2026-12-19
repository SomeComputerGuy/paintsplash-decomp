#include "paintsplash.h"
#include "Class_022C5234.h"

static s32 func_02265714(Class_022C5234* arg0)
{
    PAINTSPLASH_FUNC(0x02265714, s32, arg0);
    return (s32)arg0->field_0x3B4.get();
}

VERIFY(0x02265714, func_02265714);
