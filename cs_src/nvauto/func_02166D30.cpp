#include "paintsplash.h"
#include "Class_02166D30.h"

static s32 func_02166D30(Class_02166D30* arg0)
{
    PAINTSPLASH_FUNC(0x02166D30, s32, arg0);
    return (s32)arg0->field_0x70.get();
}

VERIFY(0x02166D30, func_02166D30);
