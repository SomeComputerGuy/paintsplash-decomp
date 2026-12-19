#include "paintsplash.h"
#include "Class_024104C8.h"
#include "g_globals.h"

static u32 getTableEntryIndexedByField0x34_02410470(Class_024104C8* self)
{
    PAINTSPLASH_FUNC(0x02410470, u32, self);
    u32 table = g_101306DC.get();
    return gabi::load<u32>(table + (self->field_0x34.get() << 2));
}

VERIFY(0x02410470, getTableEntryIndexedByField0x34_02410470);
