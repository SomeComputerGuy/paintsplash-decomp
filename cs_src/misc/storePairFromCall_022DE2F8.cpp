#include "paintsplash.h"

struct Object022DE2F8 {
    u8 _pad0x978[0x978];
    be<u32> mField0x978;
    be<u32> mField0x97C;
};

PAINTSPLASH_OFFSET(Object022DE2F8, mField0x978, 0x978);
PAINTSPLASH_OFFSET(Object022DE2F8, mField0x97C, 0x97C);

static void storePairFromCall_022DE2F8(Object022DE2F8* self)
{
    PAINTSPLASH_FUNC(0x022DE2F8, void, self);
    Pair32 pair = gabi::call<Pair32>(0x0211B258, gabi::load<u32>(0x100B5F3Cu), 0x100335CCu, 0u, 1u);
    self->mField0x978 = pair.r3; self->mField0x97C = pair.r4;
}

VERIFY(0x022DE2F8, storePairFromCall_022DE2F8);
