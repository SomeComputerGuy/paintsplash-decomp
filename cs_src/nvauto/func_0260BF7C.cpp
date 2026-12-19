#include "paintsplash.h"
#include "Class_0260C7E4.h"
#include "g_globals.h"

static void func_0260BF7C(Class_0260C7E4* arg0)
{
    PAINTSPLASH_FUNC(0x0260BF7C, void, arg0);
    u32 temp_r12;

    temp_r12 = arg0->field_0x48.get();
    gabi::store<s8>(gabi::ea(arg0) + 0x109, (s8)0);
    gabi::store<s32>(temp_r12 + 0xE0, (s32)(gabi::load<s32>(temp_r12 + 0xE0) & 0xFFFFFFF7u));
    gabi::call<s32>(0x02631F64, (s32)arg0->field_0x48.get(), 0x1008EA14, 0, 0, 0);
    gabi::call<s32>(0x0243BF64, (s32)g_100B5EDC.get(), (s32)g_100B605C.get(), 0);
}

VERIFY(0x0260BF7C, func_0260BF7C);
