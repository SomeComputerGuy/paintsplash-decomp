#include "paintsplash.h"
#include "Class_02305460.h"

static void func_02305460(Class_02305460* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02305460, void, arg0, arg1);
    s32 temp_r3;

    if (arg1 != 0 && (s32)arg0->field_0x0.get() == 0) {
        gabi::call<void>(0x02305400, gabi::ea(arg0));
        temp_r3 = gabi::call<s32>(0x02304AA4, 0, 0x10035B14, arg1);
        gabi::store<s32>(gabi::ea(arg0), temp_r3);
        if (temp_r3 != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x250) + 0x1C), temp_r3, 0x10035B04);
            gabi::call<void>(0x022F06D0, (s32)arg0->field_0x0.get());
            gabi::call<void>(0x022F1C18, (s32)arg0->field_0x0.get(), 0x42);
        }
    }
}

VERIFY(0x02305460, func_02305460);
