#include "paintsplash.h"
#include "Class_0232EA48.h"
#include "g_globals.h"

struct Inner0232EA48 {
    be<u32> mField0x0;
};

static void resetObject_0232EA48(Class_0232EA48* self)
{
    PAINTSPLASH_FUNC(0x0232EA48, void, self);
    f32 value = g_10038010.get();
    self->field_0x9F0 = value;
    self->field_0x2F8 = self->field_0x9F0;
    self->field_0x9E8 = self->field_0x2F8;
    self->field_0x2F4 = self->field_0x9E8;
    self->field_0x2FC = self->field_0x2F4;
    gabi::call<void>(0x0224D950, 0x11u, self, 0u);
    Inner0232EA48* inner = gabi::call<Inner0232EA48*>(0x0231B2BC, self);
    inner->mField0x0 &= ~4u;
    gabi::call<void>(0x02320708, self);
}

VERIFY(0x0232EA48, resetObject_0232EA48);
