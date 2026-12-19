#include "paintsplash.h"
#include "Class_02263DAC.h"

static u8 func_02263DAC(Class_02263DAC* arg0)
{
    PAINTSPLASH_FUNC(0x02263DAC, u8, arg0);
    return arg0->field_0x554.get();
}

VERIFY(0x02263DAC, func_02263DAC);
