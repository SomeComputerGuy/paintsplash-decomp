#include "paintsplash.h"
#include "Class_02402F28.h"
#include "g_globals.h"

static void func_02402F28(Class_02402F28* arg0)
{
    PAINTSPLASH_FUNC(0x02402F28, void, arg0);
    u32 temp_r12;

    temp_r12 = arg0->field_0x4.get();
    gabi::store<s8>(gabi::ea(arg0) + 9, (s8)1);
    if (temp_r12 != 0u) {
        gabi::call<s32>(0x0222333C, (s32)g_100B5F58.get(), gabi::load<s32>(temp_r12 + 0x30));
    }
}

VERIFY(0x02402F28, func_02402F28);
