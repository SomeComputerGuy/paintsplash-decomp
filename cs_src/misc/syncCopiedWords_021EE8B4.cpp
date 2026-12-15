#include "paintsplash.h"

struct Object021EE8B4 {
    be<u32> mSource0x0;
    u8 _pad0xC[0xC];
    be<u32> mWords0x10[10];
};

PAINTSPLASH_OFFSET(Object021EE8B4, mSource0x0, 0);
PAINTSPLASH_OFFSET(Object021EE8B4, mWords0x10, 0x10);

static void syncCopiedWords_021EE8B4(Object021EE8B4* self)
{
    PAINTSPLASH_FUNC(0x021EE8B4, void, self);
    u32 flag = gabi::call<u32>(0x021EDD00, gabi::at<be<u32>>(gabi::ea(self) + 0x10u)) ^ 1u;
    u32 rotated = (self->mWords0x10[4].get() >> 30) & 1u;
    gabi::call<void>(0x021EDAEC, self->mSource0x0.get(), flag, self->mWords0x10[0].get(), self->mWords0x10[1].get(), rotated);
    u32 source = self->mSource0x0.get();
    for (u32 index = 0; index < 10; index++) {
        self->mWords0x10[index] = gabi::load<u32>(source + index * 4u);
    }
}

VERIFY(0x021EE8B4, syncCopiedWords_021EE8B4);
