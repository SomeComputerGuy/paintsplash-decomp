#include "paintsplash.h"

struct Object0214E4D8 {
    u8 _pad0x4[0x4];
    be<u32> mVtable0x4;
};

PAINTSPLASH_OFFSET(Object0214E4D8, mVtable0x4, 0x4);

static Object0214E4D8* allocateAndInit_0214E4D8(Object0214E4D8* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0214E4D8, Object0214E4D8*, self, first, second);
    if (self == nullptr) {
        self = gabi::call<Object0214E4D8*>(0x02413DAC, 0x310u);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x0214DBA8, self, first, second);
    self->mVtable0x4 = 0x1001A870u;
    return self;
}

VERIFY(0x0214E4D8, allocateAndInit_0214E4D8);
