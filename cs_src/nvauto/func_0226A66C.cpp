#include "paintsplash.h"
#include "Class_0226A66C.h"

struct Stack8_0226A66C {
    u8 mBytes[0x8];
};

static s32 func_0226A66C(Class_0226A66C* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0226A66C, s32, arg0, arg1, arg2);
    gabi::Local<Stack8_0226A66C> sp8;
    s32 var_r0;

    gabi::store<s32>(gabi::ea(sp8.get()), arg1);
    if (arg1 != 0) {
        if (arg2 > 0) {
            var_r0 = (s32)arg0->field_0x2C.get();
            if (var_r0 != 0) {
                var_r0 = (s32)arg0->field_0x30.get() - var_r0 >> 2;
            }
            if ((u32)var_r0 >= (u32)arg2) {
                return 0;
            }
            goto block_6;
        }
block_6:
        gabi::call<s32>(0x0226A5EC, gabi::ea(arg0) + 0x28, (s32)gabi::ea(sp8.get()));
        return 1;
    }
    return 1;
}

VERIFY(0x0226A66C, func_0226A66C);
