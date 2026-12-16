#include "paintsplash.h"

struct Sub02425C48 {
    u8 _data[0x10];
};

struct Self02425C48 {
    u8 _pad0x108[0x108];
    Sub02425C48 mSub;
    be<u32> mField0x118;
};

struct Pair02425C48 {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(Self02425C48, mSub, 0x108);
PAINTSPLASH_OFFSET(Self02425C48, mField0x118, 0x118);

static void applyPairToSub_02425C48(Self02425C48* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02425C48, void, self, first, second);
    gabi::Local<Pair02425C48> pair;
    *gabi::at<be<u64>>(gabi::ea(pair.get())) = ((u64)first << 32) | (u64)second;
    gabi::call<void>(0x0242E9E8, &self->mSub, pair.get());
    if (self->mField0x118 > 3u) {
        gabi::call<void>(0x0242EAE8, &self->mSub);
    }
}

VERIFY(0x02425C48, applyPairToSub_02425C48);
