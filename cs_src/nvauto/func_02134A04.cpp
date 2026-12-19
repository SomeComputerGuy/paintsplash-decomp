#include "paintsplash.h"
#include "Class_02134A04.h"

static s32 func_02134A04(Class_02134A04* arg0)
{
    PAINTSPLASH_FUNC(0x02134A04, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x02134A04, func_02134A04);
