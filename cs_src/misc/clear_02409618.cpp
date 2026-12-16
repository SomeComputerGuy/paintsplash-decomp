#include "paintsplash.h"

struct Elem02409618 {
    be<u32> mWords[3];
};

struct Self02409618 {
    u8 _pad0x4[0x4];
    gptr<Elem02409618> mBegin0x4;
    gptr<Elem02409618> mEnd0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Self02409618, mBegin0x4, 0x4);
PAINTSPLASH_OFFSET(Self02409618, mEnd0x8, 0x8);
PAINTSPLASH_OFFSET(Self02409618, mField0xC, 0xC);

static void clear02409618(Self02409618* self)
{
    PAINTSPLASH_FUNC(0x02409618, void, self);
    u32 begin = gabi::ea(self->mBegin0x4.get());
    if (begin != 0) {
        gabi::call<void>(0x0241406C, begin);
    }
    u32 tail = gabi::ea(self) + 4;
    for (u32 offset = 0; offset < 0xC; offset += 4) {
        gabi::store<u32>(tail + offset, 0);
    }
}

VERIFY(0x02409618, clear02409618);
