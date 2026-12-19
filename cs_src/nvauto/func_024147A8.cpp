#include "paintsplash.h"
#include "Class_02414998.h"

static void func_024147A8(Class_02414998* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024147A8, void, arg0, arg1);
    u32 temp_r0;
    u32 temp_r10;

    temp_r10 = gabi::load<u32>(arg1 + 0x18); temp_r0 = gabi::load<u32>(arg1 + 0x14);
    if (temp_r10 != 0u) {
        gabi::store<u32>(temp_r10 + 0x14, temp_r0);
        if (gabi::load<u32>(arg1 + 0x14) == 0u) {
            goto block_2;
        }
        goto block_4;
    }
    arg0->field_0xC = temp_r0;
    if (gabi::load<u32>(arg1 + 0x14) != 0u) {
block_4:
        gabi::store<u32>(gabi::load<u32>(arg1 + 0x14) + 0x18, gabi::load<u32>(arg1 + 0x18));
        gabi::store<u32>(arg1 + 0x14, 0u); gabi::store<u32>(arg1 + 0x18, 0u);
    } else {
block_2:
        arg0->field_0x10 = gabi::load<u32>(arg1 + 0x18);
        gabi::store<u32>(arg1 + 0x18, 0u); gabi::store<u32>(arg1 + 0x14, 0u);
    }
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x1C) + 0x3C), arg1, 3);
}

VERIFY(0x024147A8, func_024147A8);
