#include "paintsplash.h"

struct Vtable02178930 {
    u8 _pad0x4C[0x4C];
    be<u32> mFunc0x4C;
};

struct Inner02178930 {
    u8 _pad0x4[0x4];
    gptr<Vtable02178930> mVtable0x4;
};

struct Owner02178930 {
    u8 _pad0x9[0x9];
    be<u8> mField0x9;
    u8 _pad0x18[0x18 - 0xA];
    be<u32> mEntryTable0x18[19];
    be<u32> mIndex0x64;
};

PAINTSPLASH_OFFSET(Owner02178930, mField0x9, 0x9);
PAINTSPLASH_OFFSET(Owner02178930, mEntryTable0x18, 0x18);
PAINTSPLASH_OFFSET(Owner02178930, mIndex0x64, 0x64);
PAINTSPLASH_OFFSET(Inner02178930, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(Vtable02178930, mFunc0x4C, 0x4C);

static u32 callIndexedVirtual02178930_02178930(Owner02178930* self)
{
    PAINTSPLASH_FUNC(0x02178930, u32, self);
    if (self->mField0x9 == 0)
        return gabi::ea(self);
    u32 entry = self->mEntryTable0x18[self->mIndex0x64].get();
    Inner02178930* inner = gabi::at<Inner02178930>(entry);
    u32 slot = inner->mVtable0x4->mFunc0x4C.get();
    return gabi::call_ptr<u32>(slot, inner);
}

VERIFY(0x02178930, callIndexedVirtual02178930_02178930);
