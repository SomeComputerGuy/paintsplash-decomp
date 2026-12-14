#include "paintsplash.h"

struct Vtable0239B4D0 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

struct Nested0239B4D0 {
    u8 _pad0x24[0x24];
    gptr<Vtable0239B4D0> mVtable0x24;
};

struct Object0239B4D0 {
    u8 _pad0x4[0x4];
    gptr<Nested0239B4D0> mNested0x4;
};

PAINTSPLASH_OFFSET(Vtable0239B4D0, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(Nested0239B4D0, mVtable0x24, 0x24);
PAINTSPLASH_OFFSET(Object0239B4D0, mNested0x4, 0x4);

static u32 callVtableSlot0x14OnField0x4_0239B4D0(Object0239B4D0* self)
{
    PAINTSPLASH_FUNC(0x0239B4D0, u32, self);
    Nested0239B4D0* nested = self->mNested0x4.get();
    if (!nested) return 0u;
    return gabi::tail_ptr<u32>(nested->mVtable0x24->mFunc0x14, nested);
}

VERIFY(0x0239B4D0, callVtableSlot0x14OnField0x4_0239B4D0);
