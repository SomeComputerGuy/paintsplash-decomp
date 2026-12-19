#include "paintsplash.h"
#include "Class_02251010.h"

static u32 getIndexedWordFromTableAndCall02250E90_02251010(Class_02251010* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02251010, u32, self, index);
    u32 value = gabi::load<u32>(self->field_0x0 + (index << 2));
    return gabi::call<u32>(0x02250E90, self, value);
}

VERIFY(0x02251010, getIndexedWordFromTableAndCall02250E90_02251010);
