#include "paintsplash.h"
#include "Class_021DDB80.h"

struct Vector3_021DDB1C {
    be<u32> mX;
    be<u32> mY;
    be<u32> mZ;
};

static u32 copyVectorsAndInitialize_021DDB1C(Class_021DDB80* self, Vector3_021DDB1C* first, Vector3_021DDB1C* second)
{
    PAINTSPLASH_FUNC(0x021DDB1C, u32, self, first, second);
    self->field_0x60 = first->mX;
    self->field_0x64 = first->mY ^ self->field_0x60 ^ first->mX;
    self->field_0x68 = first->mZ ^ self->field_0x64 ^ first->mY;
    self->field_0x6C = second->mX ^ self->field_0x68 ^ first->mZ;
    self->field_0x70 = second->mY ^ self->field_0x6C ^ second->mX;
    self->field_0x74 = second->mZ ^ self->field_0x70 ^ second->mY;
    gabi::call<void>(0x021DCE2C, self);
    return gabi::call<u32>(0x021DDA94, self);
}

VERIFY(0x021DDB1C, copyVectorsAndInitialize_021DDB1C);
