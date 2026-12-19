#include "paintsplash.h"
#include "Class_022DBA58.h"

static u8 func_022DBA58(Class_022DBA58* arg0)
{
    PAINTSPLASH_FUNC(0x022DBA58, u8, arg0);
    return arg0->field_0x981.get();
}

VERIFY(0x022DBA58, func_022DBA58);
