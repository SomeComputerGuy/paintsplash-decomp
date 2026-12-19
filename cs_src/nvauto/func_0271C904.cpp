#include "paintsplash.h"
#include "Class_0271C904.h"

static s32 func_0271C904(Class_0271C904* arg0)
{
    PAINTSPLASH_FUNC(0x0271C904, s32, arg0);
    return (s32)arg0->field_0x38.get();
}

VERIFY(0x0271C904, func_0271C904);
