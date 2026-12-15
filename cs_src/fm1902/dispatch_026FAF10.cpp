#include "paintsplash.h"

struct Self026FAF10 {
    u8 _pad0x278[0x278];
    u8 _pad0x20[0x20];
    be<u32> mObject0x298;
    u8 _pad0x29C[0x04];
    be<u32> mInner0x2A0;
    u8 _pad0x2A4[0x05];
    be<u8> mFlag0x2A9;
    be<u8> mField0x2AA;
    be<u8> mPad0x2AB;
    be<u32> mField0x2AC;
};

struct Target026FAF10 {
    u8 _pad0x24[0x24];
    be<u32> mFunc0x24;
};

PAINTSPLASH_OFFSET(Self026FAF10, mObject0x298, 0x298);
PAINTSPLASH_OFFSET(Self026FAF10, mInner0x2A0, 0x2A0);
PAINTSPLASH_OFFSET(Self026FAF10, mFlag0x2A9, 0x2A9);
PAINTSPLASH_OFFSET(Self026FAF10, mField0x2AA, 0x2AA);
PAINTSPLASH_OFFSET(Self026FAF10, mField0x2AC, 0x2AC);
PAINTSPLASH_OFFSET(Target026FAF10, mFunc0x24, 0x24);

struct Slot026FAF10 {
    be<u32> mValue;
};

struct FrameLayout026FAF10 {
    u8 _pad0x08[0x08];
    Slot026FAF10 mSlot;
};

PAINTSPLASH_OFFSET(FrameLayout026FAF10, mSlot, 0x08);

static u32 dispatch_026FAF10(Self026FAF10* self)
{
    PAINTSPLASH_FUNC(0x026FAF10, u32, self);
    if (self->mFlag0x2A9 == 0)
        return gabi::ea(self);
    self->mFlag0x2A9 = 0u; self->mField0x2AA = 0u; self->mField0x2AC = 0u;
    gabi::call<u32>(0x026F8A60, self);
    u32 inner = self->mInner0x2A0;
    gabi::call<u32>(0x0269660C, inner + 8u, gabi::at<u8>(gabi::ea(self) + 0x278u));
    Target026FAF10* target = gabi::at<Target026FAF10>(self->mObject0x298);
    gabi::call_ptr<u32>(target->mFunc0x24, self);
    gabi::FrameLocal<Slot026FAF10> slot((u32)offsetof(FrameLayout026FAF10, mSlot));
    slot->mValue = inner + 0x18u;
    return gabi::call<u32>(0x026965E0, inner + 0x14u, slot.get(), gabi::at<u8>(gabi::ea(self) + 0x278u));
}

VERIFY(0x026FAF10, dispatch_026FAF10);
