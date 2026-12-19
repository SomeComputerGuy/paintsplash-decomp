#include "paintsplash.h"
#include "Class_022072E0.h"

static u32 getTableEntryAddrStride60_02207378(Class_022072E0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02207378, u32, self, index);
    return self->field_0x4 + index * 60u;
}

VERIFY(0x02207378, getTableEntryAddrStride60_02207378);
