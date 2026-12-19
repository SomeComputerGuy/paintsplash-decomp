#include "paintsplash.h"
#include "Class_0266A6AC.h"

static s32 func_0266A6AC(Class_0266A6AC* arg0)
{
    PAINTSPLASH_FUNC(0x0266A6AC, s32, arg0);
    return (s32)arg0->field_0x534.get();
}

VERIFY(0x0266A6AC, func_0266A6AC);
