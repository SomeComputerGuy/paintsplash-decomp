#include "paintsplash.h"
#include "Class_024382C8.h"
#include "g_globals.h"

static void resetSlots_024382C8(Class_024382C8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x024382C8, void, self, flags);
    if (self == nullptr) {
        return;
    }
    u32 remaining = 12;
    u32 index = 0;
    do {
        gabi::call<void>(0x02437E74, self, index);
        remaining -= 1;
        index += 1;
    } while (remaining != 0);
    if (self->field_0x8 != 0) {
        u32 old = self->field_0x8;
        gabi::call<void>(0x0233D954, g_100B5EE4.get(), old);
        self->field_0x8 = 0;
    }
    if (self->field_0x4 != 0) {
        u32 old = self->field_0x4;
        gabi::call<void>(0x0267C884, old);
        self->field_0x4 = 0;
    }
    if (self->field_0x0 != 0) {
        u32 old = self->field_0x0;
        gabi::call<void>(0x0233D954, g_100B5EE4.get(), old);
        self->field_0x0 = 0;
    }
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x024382C8, resetSlots_024382C8);
