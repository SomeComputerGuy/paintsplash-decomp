#include "paintsplash.h"

struct Vtable02168FC4 {
    u8 _pad0x34[0x34];
    gfn mFunc0x34;
};

PAINTSPLASH_OPAQUE(Inner02168FC4);

struct Self02168FC4 {
    u8 _pad0x4[0x4];
    gptr<Vtable02168FC4> mObject0x4;
};

PAINTSPLASH_OFFSET(Vtable02168FC4, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Self02168FC4, mObject0x4, 0x4);

static void dispatchViaObject_02168FC4(Self02168FC4* self)
{
    PAINTSPLASH_FUNC(0x02168FC4, void, self);
    gabi::call<void>(0x021302F0, gabi::at<Inner02168FC4>(gabi::ea(self) + 0x8u));
    gabi::call_ptr<void>(self->mObject0x4->mFunc0x34.get(), self);
}

VERIFY(0x02168FC4, dispatchViaObject_02168FC4);
