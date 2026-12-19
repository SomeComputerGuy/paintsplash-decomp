#include "paintsplash.h"
#include "Class_0267CA64.h"

static s32 func_0267C968(Class_0267CA64* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0267C968, s32, arg0, arg1, arg2);
    s32 temp_r8;
    s32 temp_r9;

    temp_r8 = (s32)arg0->field_0x28.get();
    if (temp_r8 == -1 || (u32)arg2 >= gabi::load<u16>(arg1)) {
        return 0;
    }
    temp_r9 = gabi::load<s32>((s32)arg0->mTable0xC.get() + temp_r8 * 0x10);
    return temp_r9 + gabi::load<s32>(temp_r9 + gabi::load<u16>(arg1 + arg2 * 2 + 2) * 4 + 4);
}

VERIFY(0x0267C968, func_0267C968);
