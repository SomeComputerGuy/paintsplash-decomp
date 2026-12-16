#include "paintsplash.h"

struct Vtable0217D274 {
    u8 _pad0x44[0x44];
    gfn mFunc0x44;
};

struct Object0217D274 {
    u8 _pad0x1[0x1];
    be<u8> mFlag0x1;
    u8 _pad0x4[0x2];
    gptr<Vtable0217D274> mVtable0x4;
};

PAINTSPLASH_OFFSET(Vtable0217D274, mFunc0x44, 0x44);
PAINTSPLASH_OFFSET(Object0217D274, mFlag0x1, 0x1);
PAINTSPLASH_OFFSET(Object0217D274, mVtable0x4, 0x4);

static u32 destroyIfFlagClear_0217D274(Object0217D274* self)
{
    PAINTSPLASH_FUNC(0x0217D274, u32, self);
    if (self->mFlag0x1 == 0u) {
        return gabi::ea(self);
    }
    gabi::call<u32>(0x0217B998, self, 0u);
    gabi::call_ptr<void>(self->mVtable0x4->mFunc0x44.get(), self);
    gabi::call<u32>(0x0262F958, reinterpret_cast<u8*>(self) + 0x388);
    return gabi::call<u32>(0x0217AD38, self);
}

VERIFY(0x0217D274, destroyIfFlagClear_0217D274);
