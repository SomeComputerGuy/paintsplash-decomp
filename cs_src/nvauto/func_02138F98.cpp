#include "paintsplash.h"
#include "Class_02138F98.h"

static s32 func_02138F98(Class_02138F98* arg0)
{
    PAINTSPLASH_FUNC(0x02138F98, s32, arg0);
    return (s32)arg0->field_0x108.get();
}

VERIFY(0x02138F98, func_02138F98);
