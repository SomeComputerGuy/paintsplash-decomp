#include "paintsplash.h"
#include "Class_026DA02C.h"

struct Stack8_026DA02C {
    u8 mBytes[0x8];
};

static s32 func_026DA02C(Class_026DA02C* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x026DA02C, s32, arg0, arg1, arg2, arg3);
    gabi::Local<Stack8_026DA02C> sp8;
    s32 temp_r31;

    if (gabi::call<s32>(0x026D6D90, (s32)arg0->field_0x4.get()) == 0) {
        return 0;
    }
    gabi::call<s32>(0x026FC618, (s32)gabi::ea(sp8.get()));
    temp_r31 = gabi::call<s32>(0x026FC690, (s32)gabi::ea(sp8.get()), arg1 + 0x26C + arg2 * 0xC, arg1 + 0x22C + arg2 * 0x10, arg3);
    gabi::call<s32>(0x026FC644, (s32)gabi::ea(sp8.get()), 2);
    return temp_r31;
}

VERIFY(0x026DA02C, func_026DA02C);
