#include "paintsplash.h"
#include "Class_1008FF0C.h"
#include "g_globals.h"

static void releaseHeld0260E7E0(Class_1008FF0C* self)
{
    PAINTSPLASH_FUNC(0x0260E7E0, void, self);
    gabi::call<void>(0x0262F958, self->field_0x50.get());
    gabi::call<void>(0x0262F958, self->field_0x54.get());
    gabi::call<void>(0x0242660C, self->field_0x58.get());
    gabi::call<void>(0x0260E744, self->field_0x1B0.get());
    u32 held = self->field_0x5C.get();
    u32 fn = gabi::load<u32>(gabi::load<u32>(held + 4u) + 0x24u);
    gabi::call_ptr<void>(fn, held);
    if (self->field_0x48.get() != 0u) {
        gabi::call<void>(0x0262E920, g_100B5F74.get(), self->field_0x48.get());
        self->field_0x48 = 0u;
    }
    if (self->field_0x4C.get() != 0u) {
        gabi::call<void>(0x0262E920, g_100B5F74.get(), self->field_0x4C.get());
        self->field_0x4C = 0u;
    }
    u32 other = self->field_0x44.get();
    if (other != 0u) {
        u32 otherFn = gabi::load<u32>(gabi::load<u32>(other + 0x2B4u) + 0x34u);
        gabi::call_ptr<void>(otherFn, self->field_0x44.get());
        self->field_0x44 = 0u;
    }
}

VERIFY(0x0260E7E0, releaseHeld0260E7E0);
