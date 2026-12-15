#include "paintsplash.h"

struct AlignTarget02230684 {
    u8 _pad0x4[4];
    be<u32> mOwner02230684;
    u8 _pad0x10[0x10 - 8];
    be<u32> mCount02230684;
};

PAINTSPLASH_OFFSET(AlignTarget02230684, mOwner02230684, 4);
PAINTSPLASH_OFFSET(AlignTarget02230684, mCount02230684, 0x10);

static void advanceAligned02230684(AlignTarget02230684* self, u32 amount)
{
    PAINTSPLASH_FUNC(0x02230684, void, self, amount);
    u32 owner = self->mOwner02230684.get(); u32 vtable = gabi::load<u32>(owner);
    u32 aligned = amount;
    if ((amount & 0x1Fu) != 0u) {
        aligned = (amount + 0x1Fu) & 0xFFFFFFE0u;
    }
    u32 fn = gabi::load<u32>(vtable + 0x1Cu);
    gabi::call_ptr<void>(fn, owner, aligned); self->mCount02230684 = self->mCount02230684.get() + 1u;
}

VERIFY(0x02230684, advanceAligned02230684);
