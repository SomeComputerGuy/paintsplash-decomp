#include "paintsplash.h"

struct Pool022115F4 {
    u8 _pad0x00[0x40];
    be<u32> mIndex0x40;
    u8 _pad0x44[0x04];
};

PAINTSPLASH_OFFSET(Pool022115F4, mIndex0x40, 0x40);

static u32 activateEntry_022115F4(Pool022115F4* self)
{
    PAINTSPLASH_FUNC(0x022115F4, u32, self);
    u32 entryOffset = (self->mIndex0x40 << 6) & 0xFFFFFFC0u;
    void* entry = reinterpret_cast<void*>(reinterpret_cast<u8*>(self) + 0x44u + entryOffset);
    u32 result = gabi::call<u32>(0x02746684u, entry);
    self->mIndex0x40 = self->mIndex0x40 + 1u;
    return result;
}

VERIFY(0x022115F4, activateEntry_022115F4);
