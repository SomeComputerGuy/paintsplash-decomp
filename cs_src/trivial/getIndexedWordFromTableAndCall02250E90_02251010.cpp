#include "paintsplash.h"

struct TableHolder02251010 {
    be<u32> mTable;
};

PAINTSPLASH_OFFSET(TableHolder02251010, mTable, 0x0);

static u32 getIndexedWordFromTableAndCall02250E90_02251010(TableHolder02251010* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02251010, u32, self, index);
    u32 value = gabi::load<u32>(self->mTable + (index << 2));
    return gabi::call<u32>(0x02250E90, self, value);
}

VERIFY(0x02251010, getIndexedWordFromTableAndCall02250E90_02251010);
