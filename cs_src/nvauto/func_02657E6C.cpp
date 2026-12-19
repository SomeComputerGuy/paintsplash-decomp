#include "paintsplash.h"
#include "Class_02657E6C.h"

static void func_02657E6C(Class_02657E6C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02657E6C, void, arg0, arg1);
    gabi::call<s32>(0x0266352C, (s32)arg0->field_0x38.get(), arg1);
}

VERIFY(0x02657E6C, func_02657E6C);
