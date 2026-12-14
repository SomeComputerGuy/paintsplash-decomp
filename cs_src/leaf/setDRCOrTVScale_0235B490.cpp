#include "paintsplash.h"

struct Object0235B490 {
    u8 _pad0x48[0x48];
    be<u32> mMode0x48;
};

PAINTSPLASH_OFFSET(Object0235B490, mMode0x48, 0x48);

static void setDRCOrTVScale_0235B490(Object0235B490* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0235B490, void, self, first, second);
    if (self->mMode0x48 == 0) {
        gabi::call<void>(0xC0005150u, first, second);
    } else {
        gabi::call<void>(0xC0005028u, first, second);
    }
}

VERIFY(0x0235B490, setDRCOrTVScale_0235B490);
