#include "paintsplash.h"
#include "Class_02602F28.h"

static void func_02602F28(Class_02602F28* arg0)
{
    PAINTSPLASH_FUNC(0x02602F28, void, arg0);
    u32 temp_r12;

    gabi::call<s32>(0x02631F64, gabi::ea(arg0) + 0x78, 0x1008D1D4, 0, 0, 0);
    gabi::call<s32>(0x0263198C, gabi::ea(arg0) + 0x78);
    temp_r12 = arg0->field_0x174.get();
    if (temp_r12 != 0u) {
        gabi::store<u8>(temp_r12 + 0x84, (u8)(gabi::load<u8>(temp_r12 + 0x84) & 0xEF));
    }
}

VERIFY(0x02602F28, func_02602F28);
