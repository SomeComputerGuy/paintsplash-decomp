#include "paintsplash.h"
#include "Class_026FAF10.h"

struct Target026FAF10 {
    u8 _pad0x24[0x24];
    be<u32> mFunc0x24;
};

PAINTSPLASH_OFFSET(Target026FAF10, mFunc0x24, 0x24);

struct Slot026FAF10 {
    be<u32> mValue;
};

struct FrameLayout026FAF10 {
    u8 _pad0x08[0x08];
    Slot026FAF10 mSlot;
};

PAINTSPLASH_OFFSET(FrameLayout026FAF10, mSlot, 0x08);

static u32 dispatch_026FAF10(Class_026FAF10* self)
{
    PAINTSPLASH_FUNC(0x026FAF10, u32, self);
    if (self->field_0x2A9 == 0)
        return gabi::ea(self);
    self->field_0x2A9 = 0u; self->field_0x2AA = 0u; self->field_0x2AC = 0u;
    gabi::call<u32>(0x026F8A60, self);
    u32 inner = self->field_0x2A0;
    gabi::call<u32>(0x0269660C, inner + 8u, gabi::at<u8>(gabi::ea(self) + 0x278u));
    Target026FAF10* target = gabi::at<Target026FAF10>(self->field_0x298);
    gabi::call_ptr<u32>(target->mFunc0x24, self);
    gabi::FrameLocal<Slot026FAF10> slot((u32)offsetof(FrameLayout026FAF10, mSlot));
    slot->mValue = inner + 0x18u;
    return gabi::call<u32>(0x026965E0, inner + 0x14u, slot.get(), gabi::at<u8>(gabi::ea(self) + 0x278u));
}

VERIFY(0x026FAF10, dispatch_026FAF10);
