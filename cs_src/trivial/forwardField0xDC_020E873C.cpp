#include "paintsplash.h"

struct Object020E873C {
    u8 _pad0x4A8[0x4A8];
    be<u32> mTable0x4A8;
};

PAINTSPLASH_OFFSET(Object020E873C, mTable0x4A8, 0x4A8);

static void forwardField0xDC_020E873C(Object020E873C* self, u32 value4, u32 value5, u32 index)
{
    PAINTSPLASH_FUNC(0x020E873C, void, self, value4, value5, index);
    u32 entry = gabi::load<u32>(self->mTable0x4A8.get() + (index << 2));
    u32 field0xDC = gabi::load<u32>(entry + 0xDCu);
    gabi::call<void>(0x020D7A64, self, value4, value5, field0xDC, entry);
}

VERIFY(0x020E873C, forwardField0xDC_020E873C);
