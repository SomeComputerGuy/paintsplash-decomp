#include "paintsplash.h"

struct Vtable02004AAC {
    u8 _pad0x1C[0x1C];
    gfn mSlot0x1C;
    u8 _pad0x34[0x34 - 0x1C - 4];
    gfn mSlot0x34;
    u8 _pad0x6C[0x6C - 0x34 - 4];
    gfn mSlot0x6C;
    u8 _pad0xCC[0xCC - 0x6C - 4];
    gfn mSlot0xCC;
};

struct Object02004AAC {
    gptr<Vtable02004AAC> mVtable0x00;
};

PAINTSPLASH_OFFSET(Vtable02004AAC, mSlot0x1C, 0x1C);
PAINTSPLASH_OFFSET(Vtable02004AAC, mSlot0x34, 0x34);
PAINTSPLASH_OFFSET(Vtable02004AAC, mSlot0x6C, 0x6C);
PAINTSPLASH_OFFSET(Vtable02004AAC, mSlot0xCC, 0xCC);
PAINTSPLASH_OFFSET(Object02004AAC, mVtable0x00, 0);

static u32 dispatchVtable02004AAC(Object02004AAC* self)
{
    PAINTSPLASH_FUNC(0x02004AAC, u32, self);
    u32 result1 = gabi::call_ptr<u32>(self->mVtable0x00->mSlot0x6C.get(), self, 0u);
    u32 result2 = gabi::call_ptr<u32>(self->mVtable0x00->mSlot0x34.get(), self, 0u, 0u);
    u32 result3 = gabi::call_ptr<u32>(self->mVtable0x00->mSlot0x1C.get(), self);
    u32 result4 = gabi::call_ptr<u32>(self->mVtable0x00->mSlot0xCC.get(), self);
    u32 result = gabi::call<u32>(0x020048C8, result3, result1, result2);
    gabi::store<u8>(result4, (u8)result);
    return result;
}

VERIFY(0x02004AAC, dispatchVtable02004AAC);
