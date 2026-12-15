#include "paintsplash.h"

struct SubObject022DB380 {
    be<u32> mField0x0;
};

struct Object022DB380 {
    u8 _pad0x978[0x978];
    be<u32> mField0x978;
    u8 _pad0x9D0[0x9D0 - 0x978 - 4];
    SubObject022DB380 mSubObject0x9D0;
};

PAINTSPLASH_OFFSET(Object022DB380, mField0x978, 0x978);
PAINTSPLASH_OFFSET(Object022DB380, mSubObject0x9D0, 0x9D0);

static void reinitializeObject_022DB380(Object022DB380* self)
{
    PAINTSPLASH_FUNC(0x022DB380, void, self);
    self->mField0x978 = 0xFFFFFFFFu;
    SubObject022DB380* subObject = gabi::at<SubObject022DB380>(gabi::ea(self) + 0x9D0u);
    u32 result = gabi::call<u32>(0x02414A40, subObject);
    if (result != 0u) {
        u32 secondResult = gabi::call<u32>(0x02414A40, subObject);
        gabi::call<void>(0x02115E5C, gabi::at<SubObject022DB380>(secondResult));
    }
    gabi::call<void>(0x022DB0A4, self, 1u);
}

VERIFY(0x022DB380, reinitializeObject_022DB380);
