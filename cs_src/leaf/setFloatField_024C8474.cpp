#include "paintsplash.h"

struct Self024C8474 {
    u8 mPad;
};

struct FloatObj024C8474 {
    u8 _pad0x1E4[0x1E4];
    be<f32> mField0x1E4;
};

PAINTSPLASH_OFFSET(FloatObj024C8474, mField0x1E4, 0x1E4);

struct MutexResult024C8474 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexResult024C8474, mField0x14, 0x14);

static constexpr u32 kMutexHolder024C8474 = 0x100B5F3Cu;

static u32 setFloatField_024C8474(Self024C8474* self, f32 value)
{
    PAINTSPLASH_FUNC(0x024C8474, u32, self, value);
    u32 base = gabi::call<u32>(0x02414A40, self);
    u32 resolved = gabi::call<u32>(0x021348B0, base);
    gabi::at<FloatObj024C8474>(resolved)->mField0x1E4 = value;
    auto* mutexResult024C8474 = gabi::at<MutexResult024C8474>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(kMutexHolder024C8474)));
    mutexResult024C8474->mField0x14 = 1;
    return gabi::ea(mutexResult024C8474);
}

VERIFY(0x024C8474, setFloatField_024C8474);
