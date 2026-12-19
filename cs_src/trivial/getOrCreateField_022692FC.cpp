#include "paintsplash.h"
#include "Class_022692FC.h"

static u32 getOrCreateField_022692FC(Class_022692FC* self)
{
    PAINTSPLASH_FUNC(0x022692FC, u32, self);
    u32 field = self->field_0x964;
    if (field != 0) return gabi::call<u32>(0x02271BEC, field);
    u32 created = gabi::call<u32>(0x02413DAC, 0xCu);
    if (created != 0) created = gabi::call<u32>(0x02271C48, created);
    self->field_0x964 = created;
    return created;
}

VERIFY(0x022692FC, getOrCreateField_022692FC);
