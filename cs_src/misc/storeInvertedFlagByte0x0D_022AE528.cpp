#include "paintsplash.h"
#include "Class_022AE3E0.h"

static void storeInvertedFlagByte0x0D_022AE528(Class_022AE3E0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022AE528, void, self, value);
    self->mFlagByte0x0D = (u8)(value ^ 1u);
}

VERIFY(0x022AE528, storeInvertedFlagByte0x0D_022AE528);
