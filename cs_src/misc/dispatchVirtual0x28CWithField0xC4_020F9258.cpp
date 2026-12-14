#include "paintsplash.h"

struct Table020F9258 {
    u8 _pad0x28C[0x28C];
    be<u32> mFunc0x28C;
};

PAINTSPLASH_OFFSET(Table020F9258, mFunc0x28C, 0x28C);

struct Inner020F9258 {
    gptr<Table020F9258> mTable0x0;
};

PAINTSPLASH_OFFSET(Inner020F9258, mTable0x0, 0x0);

struct Object020F9258 {
    u8 _pad0x10[0x10];
    gptr<Inner020F9258> mInner0x10;
    u8 _pad0x14[0xB0];
    be<u32> mField0xC4;
};

PAINTSPLASH_OFFSET(Object020F9258, mInner0x10, 0x10);
PAINTSPLASH_OFFSET(Object020F9258, mField0xC4, 0xC4);

static u32 dispatchVirtual0x28CWithField0xC4_020F9258(Object020F9258* self)
{
    PAINTSPLASH_FUNC(0x020F9258, u32, self);
    u32 value = self->mField0xC4;
    if (value == 0u) {
        return gabi::ea(self);
    }
    Inner020F9258* inner = self->mInner0x10;
    u32 target = inner->mTable0x0->mFunc0x28C;
    return gabi::call_ptr<u32>(target, inner, value);
}

VERIFY(0x020F9258, dispatchVirtual0x28CWithField0xC4_020F9258);
