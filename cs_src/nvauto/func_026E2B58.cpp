#include "paintsplash.h"
#include "Class_026E2B58.h"

struct Stack8_026E2B58 {
    u8 mBytes[0x4];
};

static s32 func_026E2B58(Class_026E2B58* arg0)
{
    PAINTSPLASH_FUNC(0x026E2B58, s32, arg0);
    gabi::Local<Stack8_026E2B58> sp8;
    s32 temp_r12;

    if ((s32)arg0->field_0x18.get() == 0) {
        return 0;
    }
    temp_r12 = (s32)arg0->field_0x1C.get();
    gabi::store<s32>(gabi::ea(sp8.get()), temp_r12);
    gabi::call<s32>(0x02696688, gabi::ea(arg0) + 0x18, (s32)gabi::ea(sp8.get()));
    return temp_r12 - 0x18;
}

VERIFY(0x026E2B58, func_026E2B58);
