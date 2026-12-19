#include "paintsplash.h"
#include "Class_021525C8.h"

static void func_021525C8(Class_021525C8* arg0)
{
    PAINTSPLASH_FUNC(0x021525C8, void, arg0);
    u32 temp_r8;

    if ((s32)arg0->field_0x1.get() != 0) {
        temp_r8 = arg0->field_0x26C.get();
        if (temp_r8 != 1) {
            if (temp_r8 != 2) {
                if (gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0x4.get() + 0x34), gabi::ea(arg0)) != 0) {
                    goto block_9;
                }
            } else {
                if (gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0x4.get() + 0x64), gabi::ea(arg0)) != 0) {
                    arg0->field_0x26C = 3u;
                }
                goto block_8;
            }
        } else {
            arg0->field_0x26C = 2u;
block_8:
            if (gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0x4.get() + 0x34), gabi::ea(arg0)) != 0) {
block_9:
                gabi::call<s32>(0x02133EEC, gabi::ea(arg0));
                gabi::call<s32>(0x02133218, gabi::ea(arg0), 0, 0, 0);
            }
        }
    }
}

VERIFY(0x021525C8, func_021525C8);
