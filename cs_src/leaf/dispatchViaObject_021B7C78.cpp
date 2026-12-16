#include "paintsplash.h"

struct Vtable021B7C78 {
    u8 _pad0x34[0x34];
    gfn mFunc0x34;
};

PAINTSPLASH_OPAQUE(Inner021B7C78);

struct Self021B7C78 {
    u8 _pad0x4[0x4];
    gptr<Vtable021B7C78> mObject0x4;
};

PAINTSPLASH_OFFSET(Vtable021B7C78, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Self021B7C78, mObject0x4, 0x4);

static void dispatchViaObject_021B7C78(Self021B7C78* self)
{
    PAINTSPLASH_FUNC(0x021B7C78, void, self);
    gabi::call<void>(0x021302F0, gabi::at<Inner021B7C78>(gabi::ea(self) + 0x8u));
    u32 target = self->mObject0x4->mFunc0x34.get();
    gabi::call_ptr<void>(target, self);
}

VERIFY(0x021B7C78, dispatchViaObject_021B7C78);
