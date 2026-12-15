#include "paintsplash.h"

struct FourWords023229C0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Source023229C0 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

struct Holder023229C0 {
    u8 _pad0xD48[0xD48];
    gptr<Source023229C0> mField0xD48;
};

PAINTSPLASH_OFFSET(Source023229C0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Holder023229C0, mField0xD48, 0xD48);

static void copyFourWords_023229C0(FourWords023229C0* self, Holder023229C0* holder)
{
    PAINTSPLASH_FUNC(0x023229C0, void, self, holder);
    Source023229C0* source = holder->mField0xD48.get();
    self->mField0x0 = source->mField0x8;
    self->mField0x4 = source->mField0xC;
    self->mField0x8 = source->mField0x10;
    self->mField0xC = source->mField0x14;
}

VERIFY(0x023229C0, copyFourWords_023229C0);
