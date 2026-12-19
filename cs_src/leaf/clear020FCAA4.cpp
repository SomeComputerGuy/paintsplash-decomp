#include "paintsplash.h"
#include "Class_020FCAA4.h"
#include "g_globals.h"

static void clear020FCAA4(Class_020FCAA4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x020FCAA4, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x020FBA7Cu, gabi::ea(self) + 0x14u, 2u);
    if (self->field_0x0.get() != 0u) {
        u32 head = self->field_0x0; self->field_0x4 = 0;
        if (head != gabi::ea(self) + 0xCu) {
            gabi::call_ptr<void>(g_100B3338.get(), head);
        }
    }
    self->field_0x8 = 0; self->field_0x0 = 0;
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406Cu, self);
    }
}

VERIFY(0x020FCAA4, clear020FCAA4);
