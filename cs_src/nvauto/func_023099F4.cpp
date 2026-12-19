#include "paintsplash.h"
#include "Class_02309A38.h"

static void func_023099F4(Class_02309A38* arg0)
{
    PAINTSPLASH_FUNC(0x023099F4, void, arg0);
    if ((s32)arg0->field_0x24.get() != 0) {
        gabi::call<s32>(0x02301D60, gabi::call<s32>(0x02306A78, gabi::ea(arg0)), (s32)arg0->field_0x24.get());
    }
}

VERIFY(0x023099F4, func_023099F4);
