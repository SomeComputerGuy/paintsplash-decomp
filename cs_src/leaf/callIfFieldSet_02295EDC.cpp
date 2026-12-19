#include "paintsplash.h"
#include "Class_02295EDC.h"

static void callIfFieldSet_02295EDC(Class_02295EDC* arg0)
{
    PAINTSPLASH_FUNC(0x02295EDC, void, arg0);
    u32 value = arg0->field_0x5C;
    if (value == 0) return;
    gabi::call<void>(0x023878DC, value, 0);
}

VERIFY(0x02295EDC, callIfFieldSet_02295EDC);
