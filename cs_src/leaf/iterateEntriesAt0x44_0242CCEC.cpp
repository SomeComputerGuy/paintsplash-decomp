#include "paintsplash.h"
#include "Class_0242CCEC.h"
#include "g_globals.h"

static void iterateEntriesAt0x44_0242CCEC(Class_0242CCEC* self)
{
    PAINTSPLASH_FUNC(0x0242CCEC, void, self);
    u32 ctx = g_100B5F54.get() + 0x118u; u32 current = self->field_0x44;
    while (current != self->field_0x48.get()) {
        u32 entry = gabi::load<u32>(current);
        gabi::call<void>(0x022108E8, ctx, gabi::load<u32>(entry + 0xDCu));
        current += 4u;
    }
}

VERIFY(0x0242CCEC, iterateEntriesAt0x44_0242CCEC);
