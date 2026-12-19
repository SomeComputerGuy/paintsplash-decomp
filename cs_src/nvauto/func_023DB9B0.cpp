#include "paintsplash.h"
#include "Class_023DB9B0.h"

static u8 func_023DB9B0(Class_023DB9B0* arg0)
{
    PAINTSPLASH_FUNC(0x023DB9B0, u8, arg0);
    s32 temp_r0;
    u8 var_r3;

    var_r3 = arg0->field_0x10.get();
    if ((s32)var_r3 == 0) {
        temp_r0 = (s32)arg0->field_0xC.get();
        if (temp_r0 != 0) {
            if (gabi::call<s32>(0x0233A9A8, temp_r0) == 0) {
                return arg0->field_0x10.get();
            }
            gabi::call<s32>(0x023DAF24, gabi::ea(arg0), (s32)arg0->field_0xC.get(), 1);
            var_r3 = 1u;
            gabi::store<u8>(gabi::ea(arg0) + 0x10, 1u);
            return var_r3;
        }
    }
    return var_r3;
}

VERIFY(0x023DB9B0, func_023DB9B0);
