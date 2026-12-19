#include "paintsplash.h"
#include "g_globals.h"

struct Inner0232EA48 {
    be<u32> mField0x0;
};

struct Obj0232EA48 {
    u8 _pad0x2F4[0x2F4];
    be<f32> mField0x2F4;
    be<f32> mField0x2F8;
    be<f32> mField0x2FC;
    u8 _pad0x6EC[0x9E8 - 0x300];
    be<f32> mField0x9E8;
    u8 _pad0x4[0x4];
    be<f32> mField0x9F0;
};

PAINTSPLASH_OFFSET(Obj0232EA48, mField0x2F4, 0x2F4);
PAINTSPLASH_OFFSET(Obj0232EA48, mField0x2F8, 0x2F8);
PAINTSPLASH_OFFSET(Obj0232EA48, mField0x2FC, 0x2FC);
PAINTSPLASH_OFFSET(Obj0232EA48, mField0x9E8, 0x9E8);
PAINTSPLASH_OFFSET(Obj0232EA48, mField0x9F0, 0x9F0);

static void resetObject_0232EA48(Obj0232EA48* self)
{
    PAINTSPLASH_FUNC(0x0232EA48, void, self);
    f32 value = g_10038010.get();
    self->mField0x9F0 = value;
    self->mField0x2F8 = self->mField0x9F0;
    self->mField0x9E8 = self->mField0x2F8;
    self->mField0x2F4 = self->mField0x9E8;
    self->mField0x2FC = self->mField0x2F4;
    gabi::call<void>(0x0224D950, 0x11u, self, 0u);
    Inner0232EA48* inner = gabi::call<Inner0232EA48*>(0x0231B2BC, self);
    inner->mField0x0 &= ~4u;
    gabi::call<void>(0x02320708, self);
}

VERIFY(0x0232EA48, resetObject_0232EA48);
