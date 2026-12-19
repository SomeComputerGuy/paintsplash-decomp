#include "paintsplash.h"
#include "Class_02289BA4.h"

struct Other02289BA4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Local02289BA4 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Other02289BA4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Local02289BA4, mField0x20, 0x20);

static void computeIntoStackStruct02289BA4(Class_02289BA4* self, Other02289BA4* other)
{
    PAINTSPLASH_FUNC(0x02289BA4, void, self, other);
    gabi::Local<Local02289BA4> local;
    f32 selfField0x18, selfField0x28, selfField0x38;
    u32 selfField0x0, selfField0x4, selfField0x8, otherField0x0, otherField0x4, otherField0x8;
    (selfField0x18 = self->field_0x18, selfField0x28 = self->field_0x28, selfField0x38 = self->field_0x38, selfField0x0 = self->field_0x0, selfField0x4 = self->field_0x4, selfField0x8 = self->field_0x8, otherField0x0 = other->mField0x0, otherField0x4 = other->mField0x4, otherField0x8 = other->mField0x8);
    (local->mField0xC = otherField0x0, local->mField0x18 = selfField0x0, local->mField0x20 = selfField0x8, local->mField0x10 = otherField0x4, local->mField0x14 = otherField0x8, local->mField0x4 = selfField0x28, local->mField0x8 = selfField0x38, local->mField0x0 = selfField0x18, local->mField0x1C = selfField0x4);
    gabi::call<void>(0x021E1F3C, &local->mField0xC, &local->mField0x18, &local->mField0x0, reinterpret_cast<u8*>(self) + 0xC);
}

VERIFY(0x02289BA4, computeIntoStackStruct02289BA4);
