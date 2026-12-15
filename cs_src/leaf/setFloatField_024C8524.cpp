#include "paintsplash.h"

struct Self024C8524 {
    u8 mPad;
};

struct FloatObj024C8524 {
    u8 _pad0x1EC[0x1EC];
    be<f32> mField0x1EC;
};

PAINTSPLASH_OFFSET(FloatObj024C8524, mField0x1EC, 0x1EC);

struct MutexResult024C8524 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexResult024C8524, mField0x14, 0x14);

static constexpr u32 kMutexHolder024C8524 = 0x100B5F3Cu;

static u32 setFloatField_024C8524(Self024C8524* self, f32 value)
{
    PAINTSPLASH_FUNC(0x024C8524, u32, self, value);
    u32 base = gabi::call<u32>(0x02414A40, self);
    u32 resolved = gabi::call<u32>(0x021348B0, base);
    gabi::at<FloatObj024C8524>(resolved)->mField0x1EC = value;
    auto* mutexResult024C8524 = gabi::at<MutexResult024C8524>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(kMutexHolder024C8524)));
    mutexResult024C8524->mField0x14 = 1;
    return gabi::ea(mutexResult024C8524);
}

VERIFY(0x024C8524, setFloatField_024C8524);
