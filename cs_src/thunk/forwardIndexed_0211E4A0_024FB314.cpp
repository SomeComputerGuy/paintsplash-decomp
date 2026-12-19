#include "paintsplash.h"
#include "g_globals.h"

struct ThreadHolder024FB314 {
    u8 _pad0x14[0x14];
    be<u32> mLockFlag0x14;
};
PAINTSPLASH_OFFSET(ThreadHolder024FB314, mLockFlag0x14, 0x14);
static u32 forwardIndexed_0211E4A0_024FB314(u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x024FB314, u32, index, value);
    u32 picked = gabi::load<u32>(((index << 2) & 0xFFFFFFFCu) + 0x100B3890u);
    gabi::call<u32>(0x0211E4A0, value, picked);
    u32 locked = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<ThreadHolder024FB314>(locked)->mLockFlag0x14 = 1;
    return locked;
}

VERIFY(0x024FB314, forwardIndexed_0211E4A0_024FB314);
