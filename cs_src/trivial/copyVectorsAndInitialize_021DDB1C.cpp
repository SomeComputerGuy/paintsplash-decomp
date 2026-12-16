#include "paintsplash.h"

struct Vector3_021DDB1C {
    be<u32> mX;
    be<u32> mY;
    be<u32> mZ;
};

struct Target021DDB1C {
    u8 _pad0x0[0x60];
    be<u32> mFirstX0x60;
    be<u32> mFirstY0x64;
    be<u32> mFirstZ0x68;
    be<u32> mSecondX0x6C;
    be<u32> mSecondY0x70;
    be<u32> mSecondZ0x74;
};

PAINTSPLASH_OFFSET(Target021DDB1C, mFirstX0x60, 0x60);
PAINTSPLASH_OFFSET(Target021DDB1C, mSecondX0x6C, 0x6C);

static u32 copyVectorsAndInitialize_021DDB1C(Target021DDB1C* self, Vector3_021DDB1C* first, Vector3_021DDB1C* second)
{
    PAINTSPLASH_FUNC(0x021DDB1C, u32, self, first, second);
    self->mFirstX0x60 = first->mX;
    self->mFirstY0x64 = first->mY ^ self->mFirstX0x60 ^ first->mX;
    self->mFirstZ0x68 = first->mZ ^ self->mFirstY0x64 ^ first->mY;
    self->mSecondX0x6C = second->mX ^ self->mFirstZ0x68 ^ first->mZ;
    self->mSecondY0x70 = second->mY ^ self->mSecondX0x6C ^ second->mX;
    self->mSecondZ0x74 = second->mZ ^ self->mSecondY0x70 ^ second->mY;
    gabi::call<void>(0x021DCE2C, self);
    return gabi::call<u32>(0x021DDA94, self);
}

VERIFY(0x021DDB1C, copyVectorsAndInitialize_021DDB1C);
