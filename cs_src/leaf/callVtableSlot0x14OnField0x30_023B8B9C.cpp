#include "paintsplash.h"

struct Vtable023B8B9C {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

struct Nested023B8B9C {
    u8 _pad0x1C[0x1C];
    gptr<Vtable023B8B9C> mVtable0x1C;
};

struct Object023B8B9C {
    u8 _pad0x30[0x30];
    gptr<Nested023B8B9C> mNested0x30;
};

PAINTSPLASH_OFFSET(Vtable023B8B9C, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(Nested023B8B9C, mVtable0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object023B8B9C, mNested0x30, 0x30);

static u32 callVtableSlot0x14OnField0x30_023B8B9C(Object023B8B9C* self)
{
    PAINTSPLASH_FUNC(0x023B8B9C, u32, self);
    Nested023B8B9C* nested = self->mNested0x30.get();
    if (!nested) return 0u;
    return gabi::tail_ptr<u32>(nested->mVtable0x1C->mFunc0x14, nested);
}

VERIFY(0x023B8B9C, callVtableSlot0x14OnField0x30_023B8B9C);
