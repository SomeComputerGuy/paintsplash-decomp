#include "paintsplash.h"

struct Tagged022033B0 {
    be<u32> mTag0x0;
};

struct Self022033B0 {
    gptr<Tagged022033B0> mObject0x0;
    u8 _pad0x1A[0x1A - 4];
    be<s16> mField0x1A;
    be<s16> mField0x1C;
    be<s16> mField0x1E;
};

struct GlobalArg022033B0 {
    be<u32> mValue0x0;
};

PAINTSPLASH_OFFSET(Tagged022033B0, mTag0x0, 0x0);
PAINTSPLASH_OFFSET(Self022033B0, mObject0x0, 0x0);
PAINTSPLASH_OFFSET(Self022033B0, mField0x1A, 0x1A);
PAINTSPLASH_OFFSET(Self022033B0, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self022033B0, mField0x1E, 0x1E);
PAINTSPLASH_OFFSET(GlobalArg022033B0, mValue0x0, 0x0);

static constexpr u32 kGlobalSlot022033B0 = 0x100B5EF0u;
static constexpr u32 kTagMask022033B0 = 0xFFFFFF00u;
static constexpr u32 kIcTag022033B0 = 0x49435F00u;
static constexpr u32 kPolTag022033B0 = 0x504E4C5Fu;
static constexpr u32 kRealTag022033B0 = 0x5245414Cu;
static constexpr u32 kTailArg022033B0 = 0x10022AC0u;
static constexpr u32 kZero022033B0 = 0u;
static constexpr u32 kOne022033B0 = 1u;

static u32 checkTaggedObject022033B0(Self022033B0* self)
{
    PAINTSPLASH_FUNC(0x022033B0, u32, self);
    u32 globalValue = gabi::at<GlobalArg022033B0>(kGlobalSlot022033B0)->mValue0x0; u32 firstResult = gabi::call<u32>(0x02323844, globalValue);
    if (firstResult == kZero022033B0) return gabi::ea(self);
    u32 secondResult = gabi::call<u32>(0x0231F58C, firstResult);
    if (secondResult == kZero022033B0) return gabi::ea(self); if (self == nullptr) return kZero022033B0; u32 tag = self->mObject0x0->mTag0x0;
    if ((tag & kTagMask022033B0) == kIcTag022033B0) {
        s16 field1A = self->mField0x1A; if (field1A == kOne022033B0) return kZero022033B0; s16 field1C = self->mField0x1C; if (field1C == kOne022033B0) return kZero022033B0;
        s16 field1E = self->mField0x1E; if (field1E == kOne022033B0) return kZero022033B0; if (field1A == kZero022033B0 && field1C == kZero022033B0 && field1E == kZero022033B0) return gabi::ea(self);
    } else if (tag != kPolTag022033B0 && tag != kRealTag022033B0) {
        return gabi::ea(self);
    }
    return gabi::call<u32>(0x0220330C, kTailArg022033B0);
}

VERIFY(0x022033B0, checkTaggedObject022033B0);
