#include "paintsplash.h"
#include "Class_02731F34.h"

static u16 func_02731F34(Class_02731F34* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02731F34, u16, arg0, arg1);
    u16 temp_r5;

    if (arg1 == 0) {
        return (u16)-1;
    }
    temp_r5 = arg0->field_0x38.get();
    if (temp_r5 > 0x400) {
        arg0->field_0x38 = 0x400u;
        gabi::call<void>(0xC0004888, arg1, (s32)arg0->field_0x3C.get());
    } else if ((s32)temp_r5 != 0) {
        gabi::call<void>(0xC0004888, arg1, (s32)arg0->field_0x3C.get());
    }
    return arg0->field_0x38.get();
}

VERIFY(0x02731F34, func_02731F34);
