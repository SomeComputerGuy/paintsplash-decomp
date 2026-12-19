#include "paintsplash.h"
#include "Class_02317F8C.h"

static u8 func_02317F8C(Class_02317F8C* arg0)
{
    PAINTSPLASH_FUNC(0x02317F8C, u8, arg0);
    return arg0->field_0x102E.get();
}

VERIFY(0x02317F8C, func_02317F8C);
