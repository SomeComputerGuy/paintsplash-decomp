#include "paintsplash.h"
#include "Class_100B06DC.h"

static u32 freeFieldsAndFinalize_02729998(Class_100B06DC* self)
{
    PAINTSPLASH_FUNC(0x02729998, u32, self);
    if (self->field_0x30 != 0) {
        gabi::call<void>(0xC0004558, self->mAllocator.get(), self->field_0x30.get());
    }
    if (self->field_0x34 != 0) {
        gabi::call<void>(0x027270AC, self->field_0x34.get());
        gabi::call<void>(0xC0004558, self->mAllocator.get(), self->field_0x34.get());
    }
    gabi::call<void>(0x027271FC, self);
    return 0;
}

VERIFY(0x02729998, freeFieldsAndFinalize_02729998);
