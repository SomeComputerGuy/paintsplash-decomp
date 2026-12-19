#include "paintsplash.h"
#include "Class_02271460.h"

static u8 func_02271460(Class_02271460* arg0)
{
    PAINTSPLASH_FUNC(0x02271460, u8, arg0);
    return arg0->field_0x181.get();
}

VERIFY(0x02271460, func_02271460);
