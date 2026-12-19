#include "paintsplash.h"
#include "Class_022EBEE0.h"

static void func_02260908(Class_022EBEE0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02260908, void, arg0, arg1);
    u32 temp_r4;

    temp_r4 = arg0->field_0x558.get();
    if (arg1 != 0) {
        gabi::store<u32>(gabi::ea(arg0) + 0x55C, temp_r4);
        gabi::store<u32>(gabi::ea(arg0) + 0x50C, temp_r4);
        gabi::store<u32>(gabi::ea(arg0) + 0x560, temp_r4);
        gabi::store<u32>(gabi::ea(arg0) + 0x508, temp_r4);
        gabi::store<s32>(gabi::ea(arg0) + 0x514, gabi::load<s32>(temp_r4 + 0x20));
        gabi::store<s8>(gabi::ea(arg0) + 0x518, (s8)1);
        gabi::store<s32>(gabi::ea(arg0) + 0x510, gabi::load<s32>(temp_r4 + 0x20));
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r4 + 0x28) + 0x14), temp_r4, gabi::ea(arg0));
        return;
    }
    gabi::call<s32>(0x02260694, gabi::ea(arg0), (s32)temp_r4, 0);
}

VERIFY(0x02260908, func_02260908);
