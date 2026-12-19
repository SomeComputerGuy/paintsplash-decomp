#include "paintsplash.h"
#include "Class_025C8CF0.h"

static u8 func_025C8CF0(Class_025C8CF0* arg0)
{
    PAINTSPLASH_FUNC(0x025C8CF0, u8, arg0);
    u8 var_r0;

    var_r0 = 0u;
    if ((s32)arg0->field_0x4.get() != 0) {
        var_r0 = arg0->field_0x24.get();
    }
    return var_r0;
}

VERIFY(0x025C8CF0, func_025C8CF0);
