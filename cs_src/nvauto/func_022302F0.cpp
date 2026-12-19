#include "paintsplash.h"
#include "Class_0222F04C.h"

static void func_022302F0(Class_0222F04C* arg0)
{
    PAINTSPLASH_FUNC(0x022302F0, void, arg0);
    s32 temp_r31;

    if ((s32)arg0->mCount0x2F0.get() != 0) {
        temp_r31 = (s32)arg0->mBase0x2EC.get();
        gabi::store<u8>(gabi::ea(arg0) + 0x2F0, 0u);
        gabi::call<s32>(0x0223283C, temp_r31);
        gabi::call<s32>(0x0223283C, temp_r31 + 0xE8);
    }
}

VERIFY(0x022302F0, func_022302F0);
