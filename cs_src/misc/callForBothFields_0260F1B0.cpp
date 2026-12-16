#include "paintsplash.h"

struct BothFieldsSelf_0260F1B0 {
    u8 _pad0x54[0x54];
    be<u32> mField0x54;
    u8 _pad0x5C[0x5C - 0x58];
    be<u32> mField0x5C;
};

PAINTSPLASH_OFFSET(BothFieldsSelf_0260F1B0, mField0x54, 0x54);
PAINTSPLASH_OFFSET(BothFieldsSelf_0260F1B0, mField0x5C, 0x5C);

static u32 pickAddr_0260F1B0(u32 seq, u32 expected, u32 wanted, u32 other)
{
    return seq == expected ? wanted : other;
}

static u32 callForBothFields_0260F1B0(BothFieldsSelf_0260F1B0* self)
{
    PAINTSPLASH_FUNC(0x0260F1B0, u32, self);
    u32 seq = 0;
    gabi::call<void>(0x02631A74, pickAddr_0260F1B0(seq, 0u, self->mField0x54.get(), self->mField0x5C.get())), seq += 1;
    return gabi::call<u32>(0x02181C54, pickAddr_0260F1B0(seq, 1u, self->mField0x5C.get(), self->mField0x54.get()));
}

VERIFY(0x0260F1B0, callForBothFields_0260F1B0);
