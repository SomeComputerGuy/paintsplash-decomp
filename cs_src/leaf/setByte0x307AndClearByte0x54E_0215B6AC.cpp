#include "paintsplash.h"

struct Obj0215B6AC {
    u8 _pad0x307[0x307];
    be<u8> mField0x307;
    u8 _pad0x54E[0x246];
    be<u8> mField0x54E;
};

PAINTSPLASH_OFFSET(Obj0215B6AC, mField0x307, 0x307);
PAINTSPLASH_OFFSET(Obj0215B6AC, mField0x54E, 0x54E);

static void setByte0x307AndClearByte0x54E_0215B6AC(Obj0215B6AC* self)
{
    PAINTSPLASH_FUNC(0x0215B6AC, void, self);
    self->mField0x54E = 0; self->mField0x307 = 1;
}

VERIFY(0x0215B6AC, setByte0x307AndClearByte0x54E_0215B6AC);
