#include "paintsplash.h"
#include "Class_020FC258.h"

static u32 getIndexedBase_020FC258(Class_020FC258* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020FC258, u32, self, index);
    if (self->field_0x0 > 11u) return self->field_0x4 + index;
    return gabi::ea(self) + 4u + index;
}

VERIFY(0x020FC258, getIndexedBase_020FC258);
