#include "paintsplash.h"

struct Obj02313D18 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Obj02313D18, mField0xC, 0xC);

static u32 isField0xCNonZero_02313D18(Obj02313D18* self)
{
    PAINTSPLASH_FUNC(0x02313D18, u32, self);
    return self->mField0xC != 0;
}

VERIFY(0x02313D18, isField0xCNonZero_02313D18);
