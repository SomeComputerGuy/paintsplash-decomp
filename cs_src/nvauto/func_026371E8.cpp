#include "paintsplash.h"
#include "Class_1009262C.h"

static s32 func_026371E8(Class_1009262C* arg0)
{
    PAINTSPLASH_FUNC(0x026371E8, s32, arg0);
    return (s32)arg0->field_0x2C.get();
}

VERIFY(0x026371E8, func_026371E8);
