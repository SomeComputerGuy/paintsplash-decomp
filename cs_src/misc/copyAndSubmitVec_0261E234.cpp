#include "paintsplash.h"

struct VecSource0261E234 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

struct VecLocal0261E234 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(VecSource0261E234, mField0x10, 0x10);
PAINTSPLASH_OFFSET(VecLocal0261E234, mField0xC, 0xC);

static u32 copyAndSubmitVec_0261E234(VecSource0261E234* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0261E234, u32, self, flags);
    if (self == nullptr) {
        return 0;
    }
    gabi::Local<VecLocal0261E234> local;
    local->mField0x0 = self->mField0x10, local->mField0x4 = self->mField0x14, local->mField0x8 = self->mField0x18, local->mField0xC = self->mField0x1C;
    u32 result = gabi::call<u32>(0x025E5568, (u32)*gabi::at<be<u32>>(0x100B5F7Cu), local.get());
    if ((flags & 1u) != 0u) {
        result = gabi::call<u32>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x0261E234, copyAndSubmitVec_0261E234);
