#include "paintsplash.h"

struct Inner02379F64 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
};

struct Mid02379F64 {
    gptr<Inner02379F64> mField0x0;
};

struct Owner02379F64 {
    u8 _pad0x5C[0x5C];
    gptr<Mid02379F64> mField0x5C;
};

PAINTSPLASH_OFFSET(Inner02379F64, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Mid02379F64, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Owner02379F64, mField0x5C, 0x5C);

static u32 getNestedField0x30_02379F64(Owner02379F64* self)
{
    PAINTSPLASH_FUNC(0x02379F64, u32, self);
    return self->mField0x5C->mField0x0->mField0x30;
}

VERIFY(0x02379F64, getNestedField0x30_02379F64);
