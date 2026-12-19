#include "paintsplash.h"
#include "Class_0260C7E4.h"
#include "g_globals.h"

static void func_0260C62C(Class_0260C7E4* arg0)
{
    PAINTSPLASH_FUNC(0x0260C62C, void, arg0);
    gabi::call<s32>(0x02631F64, (s32)arg0->field_0x48.get(), 0x1008EB5C, 0, 0, 0);
    gabi::call<s32>(0x02630994, (s32)arg0->field_0x48.get(), 0x1008EB50, 0x1008EB48, 0);
    gabi::call<s32>(0x02632344, (s32)arg0->field_0x48.get(), 0x1008EB50, 0, g_1008E588.get());
    gabi::store<s8>(arg0->field_0x4C.get() + 0x268, (s8)0);
}

VERIFY(0x0260C62C, func_0260C62C);
