#include "paintsplash.h"
#include "Class_02741734.h"

static s32 func_02741734(Class_02741734* arg0)
{
    PAINTSPLASH_FUNC(0x02741734, s32, arg0);
    if (arg0->field_0x24.get() >= 0x10) {
        return (s32)arg0->field_0x1C.get();
    }
    return gabi::ea(arg0) + 0xC;
}

VERIFY(0x02741734, func_02741734);
