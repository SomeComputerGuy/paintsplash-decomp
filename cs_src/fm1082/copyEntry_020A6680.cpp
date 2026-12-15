#include "paintsplash.h"

struct Src020A6680 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

struct Dst020A6680 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Src020A6680, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Dst020A6680, mField0x0C, 0x0C);

static Dst020A6680* copyEntry_020A6680(Dst020A6680* self, Src020A6680* source)
{
    PAINTSPLASH_FUNC(0x020A6680, Dst020A6680*, self, source);
    if (!self) {
        self = gabi::call<Dst020A6680*>(0x02413DAC, 0x10u);
        if (!self)
            return self;
    }
    self->mField0x00 = source->mField0x00.get(); u32 sourceWord = source->mField0x04.get(), current = self->mField0x0C.get();
    self->mField0x04 = sourceWord; u32 sourceBits = source->mField0x0C.get();
    current = (sourceBits & 0xF8000000u) | (current & 0x07FFFFFFu);
    self->mField0x0C = current, self->mField0x08 = source->mField0x08.get(); u32 bit26 = (source->mField0x0C.get() >> 26) & 1u;
    current = (bit26 << 26) | (current & 0xFBFFFFFFu), self->mField0x0C = current;
    return self;
}

VERIFY(0x020A6680, copyEntry_020A6680);
