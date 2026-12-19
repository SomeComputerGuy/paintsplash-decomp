#include "paintsplash.h"
#include "Class_02250E28.h"

static u32 getIndexedWordFromTable_02250E28(Class_02250E28* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02250E28, u32, self, index);
    return gabi::load<u32>(self->field_0x0 + (index << 2));
}

VERIFY(0x02250E28, getIndexedWordFromTable_02250E28);
