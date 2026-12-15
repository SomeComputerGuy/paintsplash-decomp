#include "paintsplash.h"

struct GlobalFunc020F3420 {
    be<u32> mFunc0x0;
};

static constexpr u32 kGlobalFuncSlot020F3420 = 0x100B3338u;

struct Object020F3420 {
    be<u32> mPtr0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object020F3420, mPtr0x0, 0);
PAINTSPLASH_OFFSET(Object020F3420, mField0x4, 4);
PAINTSPLASH_OFFSET(Object020F3420, mField0x8, 8);
PAINTSPLASH_OFFSET(Object020F3420, mField0xC, 0xC);

static void clearObjectBuffer_020F3420(Object020F3420* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x020F3420, void, self, flags);
    if (self != nullptr) {
        if (self->mPtr0x0.get() != 0u) {
            self->mField0x4 = 0u;
            if (self->mPtr0x0.get() != gabi::ea(&self->mField0xC)) {
                gabi::call_ptr<void>(gabi::at<GlobalFunc020F3420>(kGlobalFuncSlot020F3420)->mFunc0x0.get(), self->mPtr0x0.get(), flags);
            }
        }
        self->mPtr0x0 = 0u, self->mField0x8 = 0u;
        if ((flags & 1u) != 0u) {
            gabi::call<void>(0x0241406Cu, self);
        }
    }
}

VERIFY(0x020F3420, clearObjectBuffer_020F3420);
