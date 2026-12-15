#include "paintsplash.h"

struct GlobalFunc020D2288 {
    be<u32> mFunc0x0;
};

static constexpr u32 kGlobalFuncSlot020D2288 = 0x100B3338u;

struct Object020D2288 {
    be<u32> mPtr0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object020D2288, mPtr0x0, 0);
PAINTSPLASH_OFFSET(Object020D2288, mField0x4, 4);
PAINTSPLASH_OFFSET(Object020D2288, mField0x8, 8);
PAINTSPLASH_OFFSET(Object020D2288, mField0xC, 0xC);

static void clearObjectBuffer_020D2288(Object020D2288* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x020D2288, void, self, flags);
    if (self != nullptr) {
        if (self->mPtr0x0.get() != 0u) {
            self->mField0x4 = 0u;
            if (self->mPtr0x0.get() != gabi::ea(&self->mField0xC)) {
                gabi::call_ptr<void>(gabi::at<GlobalFunc020D2288>(kGlobalFuncSlot020D2288)->mFunc0x0.get(), self->mPtr0x0.get(), flags);
            }
        }
        self->mPtr0x0 = 0u, self->mField0x8 = 0u;
        if ((flags & 1u) != 0u) {
            gabi::call<void>(0x0241406Cu, self);
        }
    }
}

VERIFY(0x020D2288, clearObjectBuffer_020D2288);
