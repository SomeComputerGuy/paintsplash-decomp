#include "paintsplash.h"
#include "Class_0242CD60.h"
#include "g_globals.h"

static void iterateEntriesAt0x34_0242CD60(Class_0242CD60* self)
{
    PAINTSPLASH_FUNC(0x0242CD60, void, self);
    u32 ctx = g_100B5F54.get() + 0x118u; u32 current = self->field_0x34;
    while (current != self->field_0x38.get()) {
        u32 entry = gabi::load<u32>(current);
        gabi::call<void>(0x022108E8, ctx, gabi::load<u32>(entry + 0xDCu));
        current += 4u;
    }
}

VERIFY(0x0242CD60, iterateEntriesAt0x34_0242CD60);
