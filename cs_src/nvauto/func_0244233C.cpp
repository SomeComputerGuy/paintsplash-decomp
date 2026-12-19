#include "paintsplash.h"
#include "Class_0244233C.h"

static void func_0244233C(Class_0244233C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0244233C, void, arg0, arg1);
    gabi::store<s32>(0x100B5B04u, arg1);
    gabi::call<s32>(0x0245204C, (s32)arg0->field_0x38.get() + 0x50, 0x10048324);
    arg0->field_0x68 = 7;
}

VERIFY(0x0244233C, func_0244233C);
