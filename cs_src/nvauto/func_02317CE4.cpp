#include "paintsplash.h"
#include "Class_023192B8.h"

static u8 func_02317CE4(Class_023192B8* arg0)
{
    PAINTSPLASH_FUNC(0x02317CE4, u8, arg0);
    return arg0->field_0x1026.get();
}

VERIFY(0x02317CE4, func_02317CE4);
