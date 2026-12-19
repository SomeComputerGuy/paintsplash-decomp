#include "paintsplash.h"
#include "Class_021F6BF4.h"

static u32 getTableEntryAddr_021F6BF4(Class_021F6BF4* self, u32 index)
{
    PAINTSPLASH_FUNC(0x021F6BF4, u32, self, index);
    return self->field_0x4 + index * 4u;
}

VERIFY(0x021F6BF4, getTableEntryAddr_021F6BF4);
