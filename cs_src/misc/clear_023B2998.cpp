#include "paintsplash.h"

struct Elem023B2998 {
    be<u32> mWords[10];
};

struct Self023B2998 {
    u8 _pad0x4[0x4];
    gptr<Elem023B2998> mBegin0x4;
    gptr<Elem023B2998> mEnd0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Self023B2998, mBegin0x4, 0x4);
PAINTSPLASH_OFFSET(Self023B2998, mEnd0x8, 0x8);
PAINTSPLASH_OFFSET(Self023B2998, mField0xC, 0xC);

static void clear023B2998(Self023B2998* self)
{
    PAINTSPLASH_FUNC(0x023B2998, void, self);
    u32 begin = gabi::ea(self->mBegin0x4.get());
    if (begin != 0) {
        gabi::call<void>(0x0241406C, begin);
    }
    u32 tail = gabi::ea(self) + 4;
    for (u32 offset = 0; offset < 0xC; offset += 4) {
        gabi::store<u32>(tail + offset, 0);
    }
}

VERIFY(0x023B2998, clear023B2998);
