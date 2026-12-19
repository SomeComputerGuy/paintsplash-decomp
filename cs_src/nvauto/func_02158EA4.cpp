#include "paintsplash.h"
#include "Class_02158EA4.h"

static s32 func_02158EA4(Class_02158EA4* arg0)
{
    PAINTSPLASH_FUNC(0x02158EA4, s32, arg0);
    u32 temp_r3;

    if ((s32)arg0->field_0x9.get() == 0) {
        return 0;
    }
    if ((s32)arg0->field_0xA.get() != 0) {
        return 1;
    }
    temp_r3 = arg0->field_0x18.get();
    if (temp_r3 == 0u || gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x34)) != 0) {
        arg0->field_0xA = 1u;
        return 1;
    }
    return 0;
}

VERIFY(0x02158EA4, func_02158EA4);
