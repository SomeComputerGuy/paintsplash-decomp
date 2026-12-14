#include "paintsplash.h"

struct Funcs023069D8 {
    u8 _pad0x14[0x14];
    gfn mFn0x14;
};

struct Self023069D8 {
    u8 _pad0x4[0x4];
    be<u8> mFlag0x4;
    u8 _pad0x5[3];
    gptr<Funcs023069D8> mVtable0x8;
};

PAINTSPLASH_OFFSET(Self023069D8, mFlag0x4, 4);
PAINTSPLASH_OFFSET(Self023069D8, mVtable0x8, 8);
PAINTSPLASH_OFFSET(Funcs023069D8, mFn0x14, 0x14);

static u32 callVtableSlot0x14AndSetFlag_023069D8(Self023069D8* self)
{
    PAINTSPLASH_FUNC(0x023069D8, u32, self);
    u32 result = gabi::call_ptr<u32>(self->mVtable0x8->mFn0x14.get(), self); self->mFlag0x4 = 1u;
    return result;
}

VERIFY(0x023069D8, callVtableSlot0x14AndSetFlag_023069D8);
