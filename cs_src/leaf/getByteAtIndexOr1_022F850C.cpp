#include "paintsplash.h"
#include "Class_02304190.h"

static u32 getByteAtIndexOr1_022F850C(Class_02304190* self, u32 index)
{
    PAINTSPLASH_FUNC(0x022F850C, u32, self, index);
    u32 table = self->field_0x44;
    if ((s32)table == 0 || index >= self->field_0x40) return 1u;
    return gabi::load<u8>(table + index);
}

VERIFY(0x022F850C, getByteAtIndexOr1_022F850C);
