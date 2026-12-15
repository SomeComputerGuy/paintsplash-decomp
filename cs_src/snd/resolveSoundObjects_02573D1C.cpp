#include "paintsplash.h"

static void resolveSoundObjects02573D1C(u32 self, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x02573D1C, void, self, second, third);
    u32 first = gabi::call<u32>(0x0211E564, self);
    u32 resolvedThird = gabi::call<u32>(0x0211E564, third);
    gabi::call<void>(0x02301EC8, gabi::at<be<u32>>(0x100B5F20u)->get(), first, second, resolvedThird);
    u32 locked = gabi::call<u32>(0x0211CF98, gabi::at<be<u32>>(0x100B5F3Cu)->get());
    gabi::store<u32>(locked + 0x14u, 1u);
}

VERIFY(0x02573D1C, resolveSoundObjects02573D1C);
