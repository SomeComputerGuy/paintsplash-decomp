#include "paintsplash.h"
#include "Class_1000E0B0.h"

static s32 func_020B4B18(Class_1000E0B0* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020B4B18, s32, arg0, arg1, arg2);
    u32 temp_r12;

    if ((u32)arg1 >= arg0->field_0x38.get()) {
        return 0;
    }
    temp_r12 = gabi::load<u32>(gabi::load<s32>(arg1 * 4 + (s32)arg0->field_0x34.get()) * 4 + gabi::load<s32>(arg0->mContext.get() + 0x4A8));
    if (arg2 == 0 && temp_r12 != 0u && gabi::load<s32>(temp_r12 + 0xB4) == 3) {
        return gabi::load<s32>(gabi::load<s32>(temp_r12 + 0xD8) * 4 + (s32)arg0->field_0x88.get());
    }
    return (s32)temp_r12;
}

VERIFY(0x020B4B18, func_020B4B18);
