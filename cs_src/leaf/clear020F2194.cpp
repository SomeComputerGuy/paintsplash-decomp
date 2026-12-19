#include "paintsplash.h"
#include "Class_020F2194.h"
#include "g_globals.h"

static void clear020F2194(Class_020F2194* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x020F2194, void, self, flags);
    if (self == nullptr) return;
    if (self->field_0x0.get() != 0u) {
        u32 count = self->field_0x4; self->field_0x4 = 0;
        if (count != 0u) {
            u32 offset = 0;
            do { gabi::call<void>(0x020FBA7Cu, self->field_0x0.get() + offset, 2u); --count; offset += 0x10u; } while (count != 0u);
        }
        u32 head = self->field_0x0;
        if (head != gabi::ea(self) + 0xCu) {
            gabi::call_ptr<void>(g_100B3338.get(), head);
        }
    }
    self->field_0x0 = 0; self->field_0x8 = 0;
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406Cu, self);
    }
}

VERIFY(0x020F2194, clear020F2194);
