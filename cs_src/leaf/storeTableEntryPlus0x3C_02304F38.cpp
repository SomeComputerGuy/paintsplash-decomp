#include "paintsplash.h"
#include "Class_02304F38.h"

static void storeTableEntryPlus0x3C_02304F38(Class_02304F38* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02304F38, void, self, index);
    u32 table = gabi::load<u32>(0x100B5F20u & ~3u);
    u32 entries = gabi::load<u32>(table + 0x70u);
    u32 entry = gabi::load<u32>(entries + (index << 2));
    self->field_0x254 = entry + 0x3Cu;
}

VERIFY(0x02304F38, storeTableEntryPlus0x3C_02304F38);
