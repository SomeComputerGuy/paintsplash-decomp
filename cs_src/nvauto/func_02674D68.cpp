#include "paintsplash.h"
#include "Class_02674D68.h"

static s32 func_02674D68(Class_02674D68* arg0)
{
    PAINTSPLASH_FUNC(0x02674D68, s32, arg0);
    return (s32)arg0->field_0x1C8.get();
}

VERIFY(0x02674D68, func_02674D68);
