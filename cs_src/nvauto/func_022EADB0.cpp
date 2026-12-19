#include "paintsplash.h"
#include "Class_022EADB0.h"

static void func_022EADB0(Class_022EADB0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022EADB0, void, arg0, arg1);
    u32 temp_r0;
    u32 temp_r0_2;
    s32 temp_r10;

    temp_r10 = (s32)arg0->field_0x510.get();
    gabi::store<s8>(gabi::ea(arg0) + 0xC24, (s8)arg1);
    if (temp_r10 == 3 || temp_r10 == 7) {
        temp_r0 = gabi::load<u32>(arg0->field_0x974.get() + 0x124);
        if (arg1 != 0) {
            gabi::call_ptr<void>(temp_r0, gabi::ea(arg0), 1);
            return;
        }
        gabi::call_ptr<void>(temp_r0, gabi::ea(arg0), 0);
        return;
    }
    temp_r0_2 = gabi::load<u32>(arg0->field_0x974.get() + 0x124);
    if (arg1 != 0) {
        gabi::call_ptr<void>(temp_r0_2, gabi::ea(arg0), 0);
        return;
    }
    gabi::call_ptr<void>(temp_r0_2, gabi::ea(arg0), 1);
}

VERIFY(0x022EADB0, func_022EADB0);
