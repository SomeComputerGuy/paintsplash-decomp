#include "paintsplash.h"

struct Elem023C8ACC {
    be<u32> mWords[5];
};

struct Self023C8ACC {
    u8 _pad0x4[0x4];
    gptr<Elem023C8ACC> mBegin0x4;
    gptr<Elem023C8ACC> mEnd0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Self023C8ACC, mBegin0x4, 0x4);
PAINTSPLASH_OFFSET(Self023C8ACC, mEnd0x8, 0x8);
PAINTSPLASH_OFFSET(Self023C8ACC, mField0xC, 0xC);

static void clear023C8ACC(Self023C8ACC* self)
{
    PAINTSPLASH_FUNC(0x023C8ACC, void, self);
    u32 begin = gabi::ea(self->mBegin0x4.get());
    if (begin != 0) {
        gabi::call<void>(0x0241406C, begin);
    }
    u32 tail = gabi::ea(self) + 4;
    for (u32 offset = 0; offset < 0xC; offset += 4) {
        gabi::store<u32>(tail + offset, 0);
    }
}

VERIFY(0x023C8ACC, clear023C8ACC);
