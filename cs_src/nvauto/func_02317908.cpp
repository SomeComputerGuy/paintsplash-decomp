#include "paintsplash.h"
#include "Class_02317908.h"

static s32 func_02317908(Class_02317908* arg0)
{
    PAINTSPLASH_FUNC(0x02317908, s32, arg0);
    return (s32)arg0->field_0x1014.get();
}

VERIFY(0x02317908, func_02317908);
