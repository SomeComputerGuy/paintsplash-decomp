#include "paintsplash.h"

struct Self026FA5DC {
    u8 _pad0x278[0x278];
    u8 _pad0x298[0x20];
    be<u32> mObject0x298;
    u8 _pad0x29C[0x04];
    be<u32> mInner0x2A0;
    be<u8> mFlag0x2A4;
    be<u8> mField0x2A5;
    be<u8> mField0x2A6;
};

struct Target026FA5DC {
    u8 _pad0x24[0x24];
    be<u32> mFunc0x24;
};

PAINTSPLASH_OFFSET(Self026FA5DC, mObject0x298, 0x298);
PAINTSPLASH_OFFSET(Self026FA5DC, mInner0x2A0, 0x2A0);
PAINTSPLASH_OFFSET(Self026FA5DC, mFlag0x2A4, 0x2A4);
PAINTSPLASH_OFFSET(Self026FA5DC, mField0x2A6, 0x2A6);
PAINTSPLASH_OFFSET(Target026FA5DC, mFunc0x24, 0x24);

struct Slot026FA5DC {
    be<u32> mValue;
};

struct FrameLayout026FA5DC {
    u8 _pad0x08[0x08];
    Slot026FA5DC mSlot;
};

PAINTSPLASH_OFFSET(FrameLayout026FA5DC, mSlot, 0x08);

static u32 dispatch_026FA5DC(Self026FA5DC* self)
{
    PAINTSPLASH_FUNC(0x026FA5DC, u32, self);
    if (self->mFlag0x2A4 == 0)
        return gabi::ea(self);
    self->mField0x2A6 = 0u; self->mFlag0x2A4 = 0u;
    gabi::call<u32>(0x026F8A60, self);
    u32 inner = self->mInner0x2A0;
    gabi::call<u32>(0x0269660C, inner + 8u, gabi::at<u8>(gabi::ea(self) + 0x278u));
    Target026FA5DC* target = gabi::at<Target026FA5DC>(self->mObject0x298);
    gabi::call_ptr<u32>(target->mFunc0x24, self);
    gabi::FrameLocal<Slot026FA5DC> slot((u32)offsetof(FrameLayout026FA5DC, mSlot));
    slot->mValue = inner + 0x18u;
    return gabi::call<u32>(0x026965E0, inner + 0x14u, slot.get(), gabi::at<u8>(gabi::ea(self) + 0x278u));
}

VERIFY(0x026FA5DC, dispatch_026FA5DC);
