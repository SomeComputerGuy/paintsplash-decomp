#include "paintsplash.h"

struct Ring021E8E58 {
    u8 _pad0x50[0x50];
    be<u32> mCount0x50;
    u8 _pad0x54[0x04];
    be<u32> mEntries0x58;
};

PAINTSPLASH_OFFSET(Ring021E8E58, mCount0x50, 0x50);
PAINTSPLASH_OFFSET(Ring021E8E58, mEntries0x58, 0x58);

static u32 findInRing021E8E58(Ring021E8E58* self, u32 key, u32 startIndex)
{
    PAINTSPLASH_FUNC(0x021E8E58, u32, self, key, startIndex);
    u32 count = self->mCount0x50;
    if (count < 2u) return 0;
    u32 last = count - 1u, index = startIndex;
    if (index < last) {
        u32 remaining = last - index, offset = ((index << 2) | (index >> 30)) & ~3u;
        u32 cursor = self->mEntries0x58.get() + offset, left = remaining;
        for (;;) {
            cursor += 4u;
            u32 candidate = gabi::load<u32>(cursor);
            if (key < candidate) return index;
            if (index += 1u, left -= 1u, left == 0u) break;
        }
    }
    return last;
}

VERIFY(0x021E8E58, findInRing021E8E58);
