#include "paintsplash.h"

struct Vtable022A85D8 {
    u8 _pad0x84[0x84];
    be<u32> mFunc0x84;
};

struct Owner022A85D8 {
    u8 _pad0xC[0xC];
    gptr<Vtable022A85D8> mField0xC;
};

struct Arg022A85D8 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Vtable022A85D8, mFunc0x84, 0x84);
PAINTSPLASH_OFFSET(Owner022A85D8, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Arg022A85D8, mField0x20, 0x20);

static u32 callVtableFunc0x84OrMaskFromArg_022A85D8(Owner022A85D8* self, Arg022A85D8* argument)
{
    PAINTSPLASH_FUNC(0x022A85D8, u32, self, argument);
    if (gabi::call_ptr<u32>(self->mField0xC->mFunc0x84, self, argument) != 0)
        return 0;
    u32 value = gabi::call<Arg022A85D8*>(0x02260964, argument)->mField0x20.get() ^ 3u;
    u32 count = value ? static_cast<u32>(__builtin_clz(value)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x022A85D8, callVtableFunc0x84OrMaskFromArg_022A85D8);
