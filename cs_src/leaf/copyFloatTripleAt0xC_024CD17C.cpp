#include "paintsplash.h"

struct FloatOut024CD17C {
    be<f32> mValue;
};

struct FloatSource024CD17C {
    u8 _pad0xC[0xC];
    be<f32> mFirst0xC;
    be<f32> mSecond0x10;
    be<f32> mThird0x14;
};

struct LockedResult024CD17C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FloatSource024CD17C, mFirst0xC, 0xC);
PAINTSPLASH_OFFSET(FloatSource024CD17C, mSecond0x10, 0x10);
PAINTSPLASH_OFFSET(FloatSource024CD17C, mThird0x14, 0x14);
PAINTSPLASH_OFFSET(LockedResult024CD17C, mField0x14, 0x14);

static constexpr u32 kLockSlot024CD17C = 0x100B5F3Cu;

static u32 copyFloatTripleAt0xC_024CD17C(u32 self, FloatOut024CD17C* outFirst, FloatOut024CD17C* outSecond, FloatOut024CD17C* outThird)
{
    PAINTSPLASH_FUNC(0x024CD17C, u32, self, outFirst, outSecond, outThird);
    u32 resolved = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    FloatSource024CD17C* source = gabi::at<FloatSource024CD17C>(resolved);
    outFirst->mValue = source->mFirst0xC, outSecond->mValue = source->mSecond0x10, outThird->mValue = source->mThird0x14;
    u32 locked = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kLockSlot024CD17C));
    gabi::at<LockedResult024CD17C>(locked)->mField0x14 = 1u;
    return locked;
}

VERIFY(0x024CD17C, copyFloatTripleAt0xC_024CD17C);
