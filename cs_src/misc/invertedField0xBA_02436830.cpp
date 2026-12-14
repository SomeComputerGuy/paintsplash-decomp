#include "paintsplash.h"

struct Owner02436830 {
    u8 _pad0xBA[0xBA];
    be<u8> mField0xBA;
};

PAINTSPLASH_OFFSET(Owner02436830, mField0xBA, 0xBA);

static u32 invertedField0xBA_02436830(Owner02436830* self)
{
    PAINTSPLASH_FUNC(0x02436830, u32, self);
    u32 value = self->mField0xBA;
    return value ^ 1u;
}

VERIFY(0x02436830, invertedField0xBA_02436830);
