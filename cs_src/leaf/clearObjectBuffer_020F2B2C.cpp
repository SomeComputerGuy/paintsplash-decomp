#include "paintsplash.h"

struct GlobalFunc020F2B2C {
    be<u32> mFunc0x0;
};

static constexpr u32 kGlobalFuncSlot020F2B2C = 0x100B3338u;

struct Object020F2B2C {
    be<u32> mPtr0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object020F2B2C, mPtr0x0, 0);
PAINTSPLASH_OFFSET(Object020F2B2C, mField0x4, 4);
PAINTSPLASH_OFFSET(Object020F2B2C, mField0x8, 8);
PAINTSPLASH_OFFSET(Object020F2B2C, mField0xC, 0xC);

static void clearObjectBuffer_020F2B2C(Object020F2B2C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x020F2B2C, void, self, flags);
    if (self != nullptr) {
        if (self->mPtr0x0.get() != 0u) {
            self->mField0x4 = 0u;
            if (self->mPtr0x0.get() != gabi::ea(&self->mField0xC)) {
                gabi::call_ptr<void>(gabi::at<GlobalFunc020F2B2C>(kGlobalFuncSlot020F2B2C)->mFunc0x0.get(), self->mPtr0x0.get(), flags);
            }
        }
        self->mPtr0x0 = 0u, self->mField0x8 = 0u;
        if ((flags & 1u) != 0u) {
            gabi::call<void>(0x0241406Cu, self);
        }
    }
}

VERIFY(0x020F2B2C, clearObjectBuffer_020F2B2C);
