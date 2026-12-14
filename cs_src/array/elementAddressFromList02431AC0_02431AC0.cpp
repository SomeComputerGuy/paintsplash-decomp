#include "paintsplash.h"

struct List02431AC0 {
    u8 _pad0x58[0x58];
    be<u32> mCount0x58;
};

PAINTSPLASH_OFFSET(List02431AC0, mCount0x58, 0x58);

struct Self02431AC0 {
    u8 _pad0x4[0x4];
    gptr<List02431AC0> mList0x4;
};

PAINTSPLASH_OFFSET(Self02431AC0, mList0x4, 0x4);

static u32 elementAddressFromList02431AC0_02431AC0(Self02431AC0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02431AC0, u32, self, index);
    List02431AC0* list = self->mList0x4;
    u32 count = list->mCount0x58;
    u32 base = 0;
    if (count != 0) {
        base = gabi::ea(&list->mCount0x58) + count;
    }
    return base + index * 0x4Cu;
}

VERIFY(0x02431AC0, elementAddressFromList02431AC0_02431AC0);
