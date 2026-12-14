#include "paintsplash.h"

struct Holder0265B604 {
    u8 _pad0x4C[0x4C];
    be<u32> mField0x4C;
};

PAINTSPLASH_OFFSET(Holder0265B604, mField0x4C, 0x4C);

static u32 call0264E0BCWithField0x4C_0265B604(Holder0265B604* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0265B604, u32, self, arg4, arg5);
    return gabi::call<u32>(0x0264E0BC, self->mField0x4C.get(), arg4, arg5, 1u);
}

VERIFY(0x0265B604, call0264E0BCWithField0x4C_0265B604);
