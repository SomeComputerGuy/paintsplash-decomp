#include "paintsplash.h"

struct Object026371C4 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Object026371C4, mField0x10, 0x10);

static void forwardField0x10To0274616C_026371C4(Object026371C4* self)
{
    PAINTSPLASH_FUNC(0x026371C4, void, self);
    gabi::call<void>(0x0274616C, self->mField0x10.get(), 0xFFFFFFFFu, 0x18u, 0u, 1u);
}

VERIFY(0x026371C4, forwardField0x10To0274616C_026371C4);
