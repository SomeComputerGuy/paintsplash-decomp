#include "paintsplash.h"

static void func_02148CE4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02148CE4, void, arg0);
    u32 temp_r0;

    if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
        if ((s32)gabi::load<u8>(arg0 + 2) == 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x34), arg0);
        }
        temp_r0 = gabi::load<u32>(arg0 + 0x384);
        switch (temp_r0) {
        case 1:
            gabi::call<s32>(0x021481E0, arg0);
            return;
        case 2:
            gabi::call<s32>(0x02148550, arg0);
            return;
        case 3:
            gabi::call<s32>(0x02148BD8, arg0);
            break;
        }
    }
}

VERIFY(0x02148CE4, func_02148CE4);
