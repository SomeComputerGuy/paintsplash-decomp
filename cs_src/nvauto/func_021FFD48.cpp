#include "paintsplash.h"
#include "Class_021F6BF4.h"

static void func_021FFD48(Class_021F6BF4* arg0)
{
    PAINTSPLASH_FUNC(0x021FFD48, void, arg0);
    s32 temp_r3;

    temp_r3 = (s32)arg0->mTable.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0241406C, temp_r3);
    }
    gabi::store<s32>(gabi::ea(arg0) + 4, 0);
    gabi::store<s32>(gabi::ea(arg0) + 8, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0xC, 0);
}

VERIFY(0x021FFD48, func_021FFD48);
