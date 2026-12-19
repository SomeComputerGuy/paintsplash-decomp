#include "paintsplash.h"
#include "Class_021447A4.h"

static void func_02139878(Class_021447A4* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02139878, void, arg0, arg1, arg2);
    s32 temp_r12;
    s32 temp_r31;

    gabi::store<s32>(gabi::ea(arg0) + 0x1130, 0);
    temp_r31 = gabi::ea(arg0) + 0x128;
    gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x12C.get() + 0x1C), temp_r31);
    gabi::store<s32>(gabi::ea(arg0) + 0x138, gabi::load<s32>(arg1));
    gabi::store<s32>(gabi::ea(arg0) + 0x13C, gabi::load<s32>(arg1 + 4));
    gabi::store<s32>(gabi::ea(arg0) + 0x148, gabi::load<s32>(arg2));
    gabi::store<s32>(gabi::ea(arg0) + 0x1B4, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x14C, gabi::load<s32>(arg2 + 4));
    gabi::call<s32>(0x02134378, temp_r31);
    gabi::store<s8>(gabi::ea(arg0) + 0x1B8, (s8)1);
    temp_r12 = (s32)arg0->field_0x1130.get() + 1;
    gabi::store<s32>(gabi::ea(arg0) + 0x1134, temp_r12);
    gabi::store<s32>(gabi::ea(arg0) + 0x1130, temp_r12);
}

VERIFY(0x02139878, func_02139878);
