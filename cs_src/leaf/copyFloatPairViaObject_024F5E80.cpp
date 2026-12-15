#include "paintsplash.h"

struct FloatOut024F5E80 {
    be<f32> mValue;
};

struct FloatPair024F5E80 {
    be<f32> mFirst;
    be<f32> mSecond;
};

struct LockedResult024F5E80 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedResult024F5E80, mField0x14, 0x14);

static constexpr u32 kLockSlot024F5E80 = 0x100B5F3Cu;
static constexpr u32 kLocalOffset024F5E80 = 8u;

static u32 copyFloatPairViaObject_024F5E80(u32 self, FloatOut024F5E80* outFirst, FloatOut024F5E80* outSecond, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x024F5E80, u32, self, outFirst, outSecond, first, second);
    u32 resolved = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    gabi::FrameLocal<FloatPair024F5E80> local(kLocalOffset024F5E80);
    local->mFirst = first, local->mSecond = second;
    gabi::call<void>(0x021368DC, resolved, local.get(), gabi::at<FloatOut024F5E80>(local.a + 4u));
    outFirst->mValue = local->mFirst, outSecond->mValue = local->mSecond;
    u32 locked = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kLockSlot024F5E80));
    gabi::at<LockedResult024F5E80>(locked)->mField0x14 = 1u;
    return locked;
}

VERIFY(0x024F5E80, copyFloatPairViaObject_024F5E80);
