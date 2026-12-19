#include "paintsplash.h"
#include "Class_026F7904.h"

static void func_026F9030(Class_026F7904* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026F9030, void, arg0, arg1);
    arg0->field_0x10 = (s32)(arg1);
}

VERIFY(0x026F9030, func_026F9030);
