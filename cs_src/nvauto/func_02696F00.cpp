#include "paintsplash.h"
#include "Class_02696F00.h"

static s32 func_02696F00(Class_02696F00* arg0)
{
    PAINTSPLASH_FUNC(0x02696F00, s32, arg0);
    return (s32)arg0->field_0x88.get();
}

VERIFY(0x02696F00, func_02696F00);
