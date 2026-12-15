#include "paintsplash.h"

struct HandlerHolder0249F298 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(HandlerHolder0249F298, mField0x4, 0x4);

struct MutexInstance0249F298 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexInstance0249F298, mField0x14, 0x14);

static u32 isRegisteredHandler_0249F298(HandlerHolder0249F298* self)
{
    PAINTSPLASH_FUNC(0x0249F298, u32, self);
    gabi::at<MutexInstance0249F298>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)))->mField0x14 = 1;
    if ((u32)self->mField0x0 | (u32)self->mField0x4) {
        return gabi::call<u32>(0x02414A40, self) != 0u ? 1u : 0u;
    }
    return 0u;
}

VERIFY(0x0249F298, isRegisteredHandler_0249F298);
