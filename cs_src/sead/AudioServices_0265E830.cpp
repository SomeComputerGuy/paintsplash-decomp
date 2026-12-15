#include "paintsplash.h"

struct SoundHandleSlot0265E830 {
    u8 mOpaque;
};

static void destroySoundHandleSlot_0265E830(SoundHandleSlot0265E830* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0265E830, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x0265FD50, self);
    if ((flags & 1u) == 0) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0265E830, destroySoundHandleSlot_0265E830);
