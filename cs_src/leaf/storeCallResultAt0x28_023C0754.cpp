#include "paintsplash.h"

struct Target023C0754 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

struct Source023C0754 {
    u8 _pad0x4[0x4];
    be<u16> mField0x4;
};

PAINTSPLASH_OFFSET(Target023C0754, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Source023C0754, mField0x4, 0x4);

static void storeCallResultAt0x28_023C0754(Target023C0754* self, u32 arg4, Source023C0754* arg5)
{
    PAINTSPLASH_FUNC(0x023C0754, void, self, arg4, arg5);
    self->mField0x28 = gabi::call<u32>(0x023C06A4, arg4, arg5->mField0x4.get());
}

VERIFY(0x023C0754, storeCallResultAt0x28_023C0754);
