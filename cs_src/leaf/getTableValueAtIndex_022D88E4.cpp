#include "paintsplash.h"
#include "Class_022D88E4.h"

static u32 getTableValueAtIndex_022D88E4(Class_022D88E4* self, u32 index)
{
    PAINTSPLASH_FUNC(0x022D88E4, u32, self, index);
    u32 table = self->field_0x238;
    if (table == 0) return 0;
    return gabi::load<u16>(table + (index << 1) + 4);
}

VERIFY(0x022D88E4, getTableValueAtIndex_022D88E4);
