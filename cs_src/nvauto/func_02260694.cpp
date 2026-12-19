#include "paintsplash.h"
#include "Class_02260694.h"

static s32 func_02260694(Class_02260694* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02260694, s32, arg0, arg1, arg2);
    s32 var_r31;

    var_r31 = 0;
    if (gabi::call<s32>(0x02254920, (s32)arg0->field_0x55C.get()) == 0 && (s32)arg0->field_0x564.get() == 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x560, arg1);
        gabi::store<s32>(gabi::ea(arg0) + 0x558, (s32)arg0->field_0x55C.get());
        gabi::store<u8>(gabi::ea(arg0) + 0x564, (u8)arg2);
        var_r31 = 1;
        gabi::store<s8>(gabi::ea(arg0) + 0x565, (s8)0);
    }
    return var_r31;
}

VERIFY(0x02260694, func_02260694);
