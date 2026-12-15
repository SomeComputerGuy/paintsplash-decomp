#include "paintsplash.h"

struct Self024C857C {
    u8 mPad;
};

struct FloatObj024C857C {
    u8 _pad0x1F0[0x1F0];
    be<f32> mField0x1F0;
};

PAINTSPLASH_OFFSET(FloatObj024C857C, mField0x1F0, 0x1F0);

struct MutexResult024C857C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexResult024C857C, mField0x14, 0x14);

static constexpr u32 kMutexHolder024C857C = 0x100B5F3Cu;

static u32 setFloatField_024C857C(Self024C857C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x024C857C, u32, self, value);
    u32 base = gabi::call<u32>(0x02414A40, self);
    u32 resolved = gabi::call<u32>(0x021348B0, base);
    gabi::at<FloatObj024C857C>(resolved)->mField0x1F0 = value;
    auto* mutexResult024C857C = gabi::at<MutexResult024C857C>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(kMutexHolder024C857C)));
    mutexResult024C857C->mField0x14 = 1;
    return gabi::ea(mutexResult024C857C);
}

VERIFY(0x024C857C, setFloatField_024C857C);
