#include "paintsplash.h"

struct Holder022F6884 {
    u8 _pad0x8880[0x8880];
    be<u32> mField0x8880;
    be<u32> mField0x8884;
};

PAINTSPLASH_OFFSET(Holder022F6884, mField0x8880, 0x8880);
PAINTSPLASH_OFFSET(Holder022F6884, mField0x8884, 0x8884);

static u32 checkPairAndFetch_022F6884(Holder022F6884* self)
{
    PAINTSPLASH_FUNC(0x022F6884, u32, self);
    u32 combined = self->mField0x8880.get() | self->mField0x8884.get();
    u32 lead = combined ? static_cast<u32>(__builtin_clz(combined)) : 32u;
    u32 mask = ((lead << 27) | (lead >> 5)) & 0x07FFFFFFu;
    if (mask != 0)
        return 0;
    u32 pairAddress = gabi::ea(self) + 0x8880u;
    if (gabi::call<u32>(0x02414A40, pairAddress) == 0)
        return 0;
    return gabi::call<u32>(0x02114D74, pairAddress);
}

VERIFY(0x022F6884, checkPairAndFetch_022F6884);
