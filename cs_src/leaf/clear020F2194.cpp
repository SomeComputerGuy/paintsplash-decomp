#include "paintsplash.h"

struct Object020F2194 {
    be<u32> mHead;
    be<u32> mCount;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object020F2194, mHead, 0);
PAINTSPLASH_OFFSET(Object020F2194, mCount, 4);
PAINTSPLASH_OFFSET(Object020F2194, mField0x8, 8);

static void clear020F2194(Object020F2194* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x020F2194, void, self, flags);
    if (self == nullptr) return;
    if (self->mHead.get() != 0u) {
        u32 count = self->mCount; self->mCount = 0;
        if (count != 0u) {
            u32 offset = 0;
            do { gabi::call<void>(0x020FBA7Cu, self->mHead.get() + offset, 2u); --count; offset += 0x10u; } while (count != 0u);
        }
        u32 head = self->mHead;
        if (head != gabi::ea(self) + 0xCu) {
            gabi::call_ptr<void>(gabi::load<u32>(0x100B3338u), head);
        }
    }
    self->mHead = 0; self->mField0x8 = 0;
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406Cu, self);
    }
}

VERIFY(0x020F2194, clear020F2194);
