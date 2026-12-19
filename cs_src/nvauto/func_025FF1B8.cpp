#include "paintsplash.h"
#include "Class_025FF1B8.h"

static void func_025FF1B8(Class_025FF1B8* arg0)
{
    PAINTSPLASH_FUNC(0x025FF1B8, void, arg0);
    u32 temp_r12;

    gabi::call<s32>(0x02631A74, gabi::ea(arg0) + 8);
    temp_r12 = arg0->field_0x104.get();
    if (temp_r12 != 0u) {
        gabi::store<s8>(temp_r12 + 0xE4, (s8)0);
    }
}

VERIFY(0x025FF1B8, func_025FF1B8);
