#include "paintsplash.h"

struct Vtable0201D3EC {
    u8 _pad0x6C[0x6C];
    gfn mSlot0x6C;
    u8 _pad0x70[0x44];
    gfn mSlot0xB4;
};

struct Owner0201D3EC {
    gptr<Vtable0201D3EC> mVtable0x0;
};

PAINTSPLASH_OFFSET(Vtable0201D3EC, mSlot0x6C, 0x6C);
PAINTSPLASH_OFFSET(Vtable0201D3EC, mSlot0xB4, 0xB4);
PAINTSPLASH_OFFSET(Owner0201D3EC, mVtable0x0, 0);

static u32 callVtableSlots_0201D3EC(Owner0201D3EC* self)
{
    PAINTSPLASH_FUNC(0x0201D3EC, u32, self);
    u32 first = gabi::call_ptr<u32>(self->mVtable0x0->mSlot0x6C.get(), self, 0u);
    u32 second = gabi::call_ptr<u32>(self->mVtable0x0->mSlot0x6C.get(), self, 1u);
    Vtable0201D3EC* vtable = self->mVtable0x0.get();
    gabi::call<u32>(0x0201A74C, first, second);
    return gabi::call_ptr<u32>(vtable->mSlot0xB4.get(), self);
}

VERIFY(0x0201D3EC, callVtableSlots_0201D3EC);
