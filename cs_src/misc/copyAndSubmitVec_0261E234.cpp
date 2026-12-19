#include "paintsplash.h"
#include "Class_0261E234.h"

struct VecLocal0261E234 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(VecLocal0261E234, mField0xC, 0xC);

static u32 copyAndSubmitVec_0261E234(Class_0261E234* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0261E234, u32, self, flags);
    if (self == nullptr) {
        return 0;
    }
    gabi::Local<VecLocal0261E234> local;
    local->mField0x0 = self->field_0x10, local->mField0x4 = self->field_0x14, local->mField0x8 = self->field_0x18, local->mField0xC = self->field_0x1C;
    u32 result = gabi::call<u32>(0x025E5568, (u32)*gabi::at<be<u32>>(0x100B5F7Cu), local.get());
    if ((flags & 1u) != 0u) {
        result = gabi::call<u32>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x0261E234, copyAndSubmitVec_0261E234);
