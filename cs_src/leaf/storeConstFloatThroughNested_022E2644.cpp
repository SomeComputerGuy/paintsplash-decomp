#include "paintsplash.h"
#include "Class_022E2644.h"
#include "g_globals.h"

struct FloatField022E2644Target {
    u8 _pad0xB4C[0xB4C];
    be<f32> mField0xB4C;
};

PAINTSPLASH_OFFSET(FloatField022E2644Target, mField0xB4C, 0xB4C);

static void storeConstFloatThroughNested_022E2644(Class_022E2644* self)
{
    PAINTSPLASH_FUNC(0x022E2644, void, self);
    u32 nested = self->mNested0x0;
    gabi::at<FloatField022E2644Target>(nested)->mField0xB4C = g_10033B7C.get();
}

VERIFY(0x022E2644, storeConstFloatThroughNested_022E2644);
