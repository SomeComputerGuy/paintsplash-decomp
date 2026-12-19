#include "paintsplash.h"
#include "Class_024188F0.h"

static u8 func_02418BD4(Class_024188F0* arg0)
{
    PAINTSPLASH_FUNC(0x02418BD4, u8, arg0);
    return arg0->field_0x24.get();
}

VERIFY(0x02418BD4, func_02418BD4);
