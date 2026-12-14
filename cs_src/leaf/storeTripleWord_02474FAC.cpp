#include "paintsplash.h"

struct TripleWord02474FAC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(TripleWord02474FAC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(TripleWord02474FAC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(TripleWord02474FAC, mField0x8, 0x8);

static void storeTripleWord_02474FAC(u32 first, u32 second, u32 third, TripleWord02474FAC* self)
{
    PAINTSPLASH_FUNC(0x02474FAC, void, first, second, third, self);
    if (gabi::ea(self) == 0) return;
    self->mField0x4 = second; self->mField0x0 = first; self->mField0x8 = third;
}

VERIFY(0x02474FAC, storeTripleWord_02474FAC);
