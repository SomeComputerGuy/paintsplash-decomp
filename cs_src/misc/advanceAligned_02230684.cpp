#include "paintsplash.h"
#include "Class_02230684.h"

static void advanceAligned02230684(Class_02230684* self, u32 amount)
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
