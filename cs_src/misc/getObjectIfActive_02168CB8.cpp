#include "paintsplash.h"

struct Mid02168CB8 {
    u8 _pad0x0[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Mid02168CB8, mField0x10, 0x10);

struct Inner02168CB8 {
    u8 _pad0x0[0x2B8];
    gptr<Mid02168CB8> mField0x2B8;
};

PAINTSPLASH_OFFSET(Inner02168CB8, mField0x2B8, 0x2B8);

struct Struct02168CB8 {
    u8 _pad0x0[0x18];
    gptr<Inner02168CB8> mField0x18;
};

PAINTSPLASH_OFFSET(Struct02168CB8, mField0x18, 0x18);

static Mid02168CB8* getObjectIfActive_02168CB8(Struct02168CB8* self)
{
    PAINTSPLASH_FUNC(0x02168CB8, Mid02168CB8*, self);
    Inner02168CB8* inner = self->mField0x18;
    if (inner == nullptr) {
        return nullptr;
    }
    Mid02168CB8* mid = inner->mField0x2B8;
    if (mid->mField0x10 != 0) {
        return mid;
    }
    return nullptr;
}

VERIFY(0x02168CB8, getObjectIfActive_02168CB8);
