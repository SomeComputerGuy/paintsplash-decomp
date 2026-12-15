#include "paintsplash.h"

struct Owner022692FC {
    u8 _pad0x0[0x964];
    be<u32> mField0x964;
};

PAINTSPLASH_OFFSET(Owner022692FC, mField0x964, 0x964);

static u32 getOrCreateField_022692FC(Owner022692FC* self)
{
    PAINTSPLASH_FUNC(0x022692FC, u32, self);
    u32 field = self->mField0x964;
    if (field != 0) return gabi::call<u32>(0x02271BEC, field);
    u32 created = gabi::call<u32>(0x02413DAC, 0xCu);
    if (created != 0) created = gabi::call<u32>(0x02271C48, created);
    self->mField0x964 = created;
    return created;
}

VERIFY(0x022692FC, getOrCreateField_022692FC);
