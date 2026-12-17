#include "paintsplash.h"

static s32 func_02326BE0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02326BE0, s32, arg0, arg1);
    if (arg1 != 0 && (s32)gabi::load<u8>(arg1) != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x974) + 0x10C), arg0, arg1, 0, 0);
        return 1;
    }
    return 0;
}

VERIFY(0x02326BE0, func_02326BE0);
