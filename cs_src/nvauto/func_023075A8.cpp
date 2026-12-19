#include "paintsplash.h"
#include "Class_023075A8.h"

static void func_023075A8(Class_023075A8* arg0)
{
    PAINTSPLASH_FUNC(0x023075A8, void, arg0);
    u32 temp_r0;

    temp_r0 = arg0->field_0xC.get();
    if (temp_r0 >= 1) {
        if (temp_r0 != 1) {
            if (temp_r0 >= 3) {
                if (temp_r0 != 3) {
                    if ((s32)arg0->field_0x1C.get() != 0) {
                        goto block_13;
                    }
                } else {
                    gabi::call<s32>(0x02307550, gabi::ea(arg0));
                    if ((s32)arg0->field_0x1C.get() != 0) {
                        goto block_13;
                    }
                }
            } else {
                gabi::call<s32>(0x0230747C, gabi::ea(arg0));
                if ((s32)arg0->field_0x1C.get() != 0) {
                    goto block_13;
                }
            }
        } else {
            gabi::call<s32>(0x02307354, gabi::ea(arg0));
            if ((s32)arg0->field_0x1C.get() != 0) {
                goto block_13;
            }
        }
    } else {
        gabi::call<s32>(0x023071F4, gabi::ea(arg0));
        if ((s32)arg0->field_0x1C.get() != 0) {
block_13:
            gabi::call<s32>(0x022F2E74, (s32)arg0->field_0x1C.get());
        }
    }
}

VERIFY(0x023075A8, func_023075A8);
