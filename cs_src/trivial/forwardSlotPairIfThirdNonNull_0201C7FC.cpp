#include "paintsplash.h"

struct Vtable0201C7FC {
    u8 _pad0x4C[0x4C];
    gfn mSlot0x4C;
    u8 _pad0x50[0x1C];
    gfn mSlot0x6C;
    u8 _pad0x70[0x5C];
    gfn mSlot0xCC;
};

struct Object0201C7FC {
    gptr<Vtable0201C7FC> mVtable0x0;
};

PAINTSPLASH_OFFSET(Vtable0201C7FC, mSlot0x4C, 0x4C);
PAINTSPLASH_OFFSET(Vtable0201C7FC, mSlot0x6C, 0x6C);
PAINTSPLASH_OFFSET(Vtable0201C7FC, mSlot0xCC, 0xCC);
PAINTSPLASH_OFFSET(Object0201C7FC, mVtable0x0, 0);

static void forwardSlotPairIfThirdNonNull_0201C7FC(Object0201C7FC* self)
{
    PAINTSPLASH_FUNC(0x0201C7FC, void, self);
    u32 slot = self->mVtable0x0->mSlot0x4C.get(); u32 firstResult = gabi::call_ptr<u32>(slot, self, 0u);
    slot = self->mVtable0x0->mSlot0x6C.get(); u32 secondResult = gabi::call_ptr<u32>(slot, self, 1u);
    slot = self->mVtable0x0->mSlot0xCC.get(); u32 thirdResult = gabi::call_ptr<u32>(slot, self);
    if (thirdResult != 0u) gabi::call<void>(0x020166C8, thirdResult, firstResult, secondResult);
}

VERIFY(0x0201C7FC, forwardSlotPairIfThirdNonNull_0201C7FC);
