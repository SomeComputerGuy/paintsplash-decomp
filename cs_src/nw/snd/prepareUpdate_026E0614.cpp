#include "paintsplash.h"
#include "Class_026E0614.h"

static void prepareUpdate_026E0614(Class_026E0614* self)
{
    PAINTSPLASH_FUNC(0x026E0614, void, self);
    if (!self->field_0x375) return;
    u16 dirty = self->field_0x380;
    if (dirty & 0x04) {
        gabi::call<void>(0x026DF3D0, self);
        dirty = self->field_0x380;
        dirty = u16(dirty & ~0x04);
        self->field_0x380 = dirty;
    }
    if (dirty & 0x40) {
        gabi::call<void>(0x026DF4D4, self);
        dirty = self->field_0x380;
        dirty = u16(dirty & ~0x40);
        self->field_0x380 = dirty;
    }
    if (dirty & 0x08) {
        gabi::call<void>(0x026E0154, self);
        dirty = self->field_0x380;
        dirty = u16(dirty & ~0x08);
        self->field_0x380 = dirty;
    }
    if (dirty & 0x10) {
        gabi::call<void>(0x026E039C, self);
        dirty = self->field_0x380;
        dirty = u16(dirty & ~0x10);
        self->field_0x380 = dirty;
    }
    if (dirty & 0x20) {
        gabi::call<void>(0x026E0468, self);
        dirty = self->field_0x380;
        dirty = u16(dirty & ~0x20);
        self->field_0x380 = dirty;
    }
    if (dirty & 0x80) {
        gabi::call<void>(0x026E0590, self);
        dirty = self->field_0x380;
        dirty = u16(dirty & ~0x80);
        self->field_0x380 = dirty;
    }
}

VERIFY(0x026E0614, prepareUpdate_026E0614);
