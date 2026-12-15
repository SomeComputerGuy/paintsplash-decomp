#include "paintsplash.h"

struct Vtable02007F14 {
    u8 _pad0x7C[0x7C];
    gfn mSlot0x7C;
    u8 _pad0x80[0x4C];
    gfn mSlot0xCC;
};

struct Object02007F14 {
    gptr<Vtable02007F14> mVtable0x0;
};

struct FieldHolder02007F14 {
    be<u32> mField0x0;
};

struct ByteHolder02007F14 {
    be<u8> mField0x0;
};

PAINTSPLASH_OFFSET(Vtable02007F14, mSlot0x7C, 0x7C);
PAINTSPLASH_OFFSET(Vtable02007F14, mSlot0xCC, 0xCC);
PAINTSPLASH_OFFSET(Object02007F14, mVtable0x0, 0);
PAINTSPLASH_OFFSET(FieldHolder02007F14, mField0x0, 0);
PAINTSPLASH_OFFSET(ByteHolder02007F14, mField0x0, 0);

static void combineSlotResultsIntoByte_02007F14(Object02007F14* self)
{
    PAINTSPLASH_FUNC(0x02007F14, void, self);
    u32 slot = self->mVtable0x0->mSlot0x7C.get(); u32 firstResult = gabi::call_ptr<u32>(slot, self, 0u);
    slot = self->mVtable0x0->mSlot0x7C.get(); u32 firstField = gabi::at<FieldHolder02007F14>(firstResult)->mField0x0;
    u32 secondResult = gabi::call_ptr<u32>(slot, self, 1u);
    slot = self->mVtable0x0->mSlot0xCC.get(); u32 secondField = gabi::at<FieldHolder02007F14>(secondResult)->mField0x0;
    u32 thirdResult = gabi::call_ptr<u32>(slot, self); u32 combined = gabi::call<u32>(0x02006AD4, firstField, secondField);
    gabi::at<ByteHolder02007F14>(thirdResult)->mField0x0 = (u8)combined;
}

VERIFY(0x02007F14, combineSlotResultsIntoByte_02007F14);
