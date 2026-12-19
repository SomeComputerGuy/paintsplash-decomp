#include "paintsplash.h"
#include "Class_02271470.h"

static u8 func_02271470(Class_02271470* arg0)
{
    PAINTSPLASH_FUNC(0x02271470, u8, arg0);
    return arg0->field_0x183.get();
}

VERIFY(0x02271470, func_02271470);
