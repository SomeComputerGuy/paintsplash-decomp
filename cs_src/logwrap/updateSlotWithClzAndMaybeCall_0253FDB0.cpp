#include "paintsplash.h"

static void updateSlotWithClzAndMaybeCall_0253FDB0(f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x0253FDB0, void, first, second);
    u32 resolved = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    if ((gabi::load<u32>(resolved + 0x68u) & 0x80000000u) != 0) {
        u32 helper = gabi::call<u32>(0x025FDCD0);
        gabi::call<void>(0x025FC960, helper, first, second);
    }
    u32 helperAgain = gabi::call<u32>(0x025FDCD0);
    u32 field = gabi::load<u32>(helperAgain + 0x38u);
    u32 xored = field ^ 0xAu;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    gabi::store<u32>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)) + 0x14u, ((count << 27) | (count >> 5)) & 0x07FFFFFFu);
}

VERIFY(0x0253FDB0, updateSlotWithClzAndMaybeCall_0253FDB0);
