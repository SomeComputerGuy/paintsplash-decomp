#include "paintsplash.h"
#include "Class_02351688.h"

static s32 func_02351688(Class_02351688* arg0)
{
    PAINTSPLASH_FUNC(0x02351688, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x02351688, func_02351688);
