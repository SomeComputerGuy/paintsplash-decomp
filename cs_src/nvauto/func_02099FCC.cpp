#include "paintsplash.h"
#include "Class_02099FCC.h"

static s32 func_02099FCC(Class_02099FCC* arg0)
{
    PAINTSPLASH_FUNC(0x02099FCC, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x02099FCC, func_02099FCC);
