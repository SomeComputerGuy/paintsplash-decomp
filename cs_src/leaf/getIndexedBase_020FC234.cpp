#include "paintsplash.h"
#include "Class_020FC234.h"

static u32 getIndexedBase_020FC234(Class_020FC234* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020FC234, u32, self, index);
    if (self->field_0x0 > 11u) return self->field_0x4 + index;
    return gabi::ea(self) + 4u + index;
}

VERIFY(0x020FC234, getIndexedBase_020FC234);
