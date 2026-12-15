#include "paintsplash.h"

struct Vtable020265E0 {
    u8 _pad0x7C[0x7C];
    gfn mSlot0x7C;
    u8 _pad0x80[0x4C];
    gfn mSlot0xCC;
};

struct Object020265E0 {
    gptr<Vtable020265E0> mVtable0x0;
};

struct FieldHolder020265E0 {
    be<u32> mField0x0;
};

struct ByteHolder020265E0 {
    be<u8> mField0x0;
};

PAINTSPLASH_OFFSET(Vtable020265E0, mSlot0x7C, 0x7C);
PAINTSPLASH_OFFSET(Vtable020265E0, mSlot0xCC, 0xCC);
PAINTSPLASH_OFFSET(Object020265E0, mVtable0x0, 0);
PAINTSPLASH_OFFSET(FieldHolder020265E0, mField0x0, 0);
PAINTSPLASH_OFFSET(ByteHolder020265E0, mField0x0, 0);

static void combineSlotResultsIntoByte_020265E0(Object020265E0* self)
{
    PAINTSPLASH_FUNC(0x020265E0, void, self);
    u32 slot = self->mVtable0x0->mSlot0x7C.get(); u32 firstResult = gabi::call_ptr<u32>(slot, self, 0u);
    slot = self->mVtable0x0->mSlot0x7C.get(); u32 firstField = gabi::at<FieldHolder020265E0>(firstResult)->mField0x0;
    u32 secondResult = gabi::call_ptr<u32>(slot, self, 1u);
    slot = self->mVtable0x0->mSlot0xCC.get(); u32 secondField = gabi::at<FieldHolder020265E0>(secondResult)->mField0x0;
    u32 thirdResult = gabi::call_ptr<u32>(slot, self); u32 combined = gabi::call<u32>(0x02024B58, firstField, secondField);
    gabi::at<ByteHolder020265E0>(thirdResult)->mField0x0 = (u8)combined;
}

VERIFY(0x020265E0, combineSlotResultsIntoByte_020265E0);
