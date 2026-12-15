#include "paintsplash.h"

struct Object02737F60 {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
    u8 _pad0x58[0x58 - 0x48];
    be<u32> mField0x58;
};

PAINTSPLASH_OFFSET(Object02737F60, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Object02737F60, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Object02737F60, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Object02737F60, mField0x58, 0x58);

static s32 findEntryAndCopyField_02737F60(Object02737F60* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02737F60, s32, self, argument);
    if ((s32)argument == 0)
        return -1;
    Pair32 firstPair = gabi::call<Pair32>(0x02737780, argument, 0u, 3u);
    u32 shifted = ((firstPair.r4 << 29) | (firstPair.r4 >> 3)) & 0x1FFFFFFFu;
    gabi::call<Pair32>(0x02737780, argument, 0u, 1u);
    u32 field0x3C = self->mField0x3C.get();
    u32 rotated = ((field0x3C << 1) | (field0x3C >> 31)) & 0x3FFFFFFEu;
    gabi::call<u32>(0x0274DF3C, self->mField0x58.get(), rotated);
    u32 result = gabi::call<u32>(0x0271F0C0, self, self->mField0x58.get(), 8u, shifted, argument);
    if ((s32)result == 0) {
        self->mField0x40 = self->mField0x44;
        return 0;
    }
    return (s32)0xFF676988u;
}

VERIFY(0x02737F60, findEntryAndCopyField_02737F60);
