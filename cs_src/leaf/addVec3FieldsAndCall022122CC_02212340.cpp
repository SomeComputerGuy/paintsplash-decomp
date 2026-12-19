#include "paintsplash.h"
#include "Class_021EF95C.h"

struct Vec3u02212340 {
    be<u32> mX;
    be<u32> mY;
    be<u32> mZ;
};

static void addVec3FieldsAndCall022122CC02212340(Class_021EF95C* self, Vec3u02212340* vec)
{
    PAINTSPLASH_FUNC(0x02212340, void, self, vec);
    self->field_0x104 += vec->mX; self->field_0x108 += vec->mY; self->field_0x10C += vec->mZ;
    gabi::call<void>(0x022122CC, self);
}

VERIFY(0x02212340, addVec3FieldsAndCall022122CC02212340);
