#include "paintsplash.h"

static void func_02571860()
{
    PAINTSPLASH_FUNC(0x02571860, void);
    u32 temp_r3;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    temp_r3 = gabi::load<u32>(0x100B5EDCu);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x14), temp_r3);
}

VERIFY(0x02571860, func_02571860);
