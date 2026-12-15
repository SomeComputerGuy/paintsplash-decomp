#include "paintsplash.h"

struct Target023C095C {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

struct Source023C095C {
    u8 _pad0x4[0x4];
    be<u16> mField0x4;
};

PAINTSPLASH_OFFSET(Target023C095C, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Source023C095C, mField0x4, 0x4);

static void storeCallResultAt0x18_023C095C(Target023C095C* self, u32 arg4, Source023C095C* arg5)
{
    PAINTSPLASH_FUNC(0x023C095C, void, self, arg4, arg5);
    self->mField0x18 = gabi::call<u32>(0x023C06A4, arg4, arg5->mField0x4.get());
}

VERIFY(0x023C095C, storeCallResultAt0x18_023C095C);
