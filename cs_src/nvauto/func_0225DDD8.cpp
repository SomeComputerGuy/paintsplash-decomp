#include "paintsplash.h"
#include "Class_0225DF18.h"

static void func_0225DDD8(Class_0225DF18* arg0)
{
    PAINTSPLASH_FUNC(0x0225DDD8, void, arg0);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x0224B6B0, (s32)arg0->field_0x94C.get());
    switch (temp_r3) {
    case 1:
        gabi::call<s32>(0x0225D598, gabi::ea(arg0));
        return;
    case 2:
        gabi::call<s32>(0x0225D880, gabi::ea(arg0));
        return;
    }
}

VERIFY(0x0225DDD8, func_0225DDD8);
