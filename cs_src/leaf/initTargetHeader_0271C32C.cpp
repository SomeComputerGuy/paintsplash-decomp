#include "paintsplash.h"

struct Header0271C32C {
    be<u32> mMagic0x0;
    u8 _pad0x4[4];
    be<u32> mPtr0x8;
    be<u32> mMagic0xC;
    u8 _pad0x10[4];
    be<u32> mField0x14;
};

struct Obj0271C32C {
    u8 _pad0x30[0x30];
    gptr<Header0271C32C> mHeader0x30;
};

PAINTSPLASH_OFFSET(Header0271C32C, mMagic0x0, 0x0);
PAINTSPLASH_OFFSET(Header0271C32C, mPtr0x8, 0x8);
PAINTSPLASH_OFFSET(Header0271C32C, mMagic0xC, 0xC);
PAINTSPLASH_OFFSET(Header0271C32C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Obj0271C32C, mHeader0x30, 0x30);

static Obj0271C32C* initTargetHeader_0271C32C(Obj0271C32C* self)
{
    PAINTSPLASH_FUNC(0x0271C32C, Obj0271C32C*, self);
    Header0271C32C* header = self->mHeader0x30.get();
    header->mMagic0x0 = 0x61766343u, header->mField0x14 = 0, header->mPtr0x8 = gabi::ea(self) + 0x48, header->mMagic0xC = 0x62747274u;
    return self;
}

VERIFY(0x0271C32C, initTargetHeader_0271C32C);
