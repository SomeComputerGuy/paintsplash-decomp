#include "paintsplash.h"
#include "Class_022F1CCC.h"

static void nullPrevByte_022F1CCC(Class_022F1CCC* self)
{
    PAINTSPLASH_FUNC(0x022F1CCC, void, self);
    u32 end = (u32)self->field_0x0 + (u32)self->field_0x8;
    *gabi::at<be<u8>>(end - 1) = 0;
}

VERIFY(0x022F1CCC, nullPrevByte_022F1CCC);
