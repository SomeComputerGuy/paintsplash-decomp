#include "paintsplash.h"
#include "Class_02260974.h"

static s32 func_02260974(Class_02260974* arg0)
{
    PAINTSPLASH_FUNC(0x02260974, s32, arg0);
    return (s32)arg0->field_0x558.get();
}

VERIFY(0x02260974, func_02260974);
