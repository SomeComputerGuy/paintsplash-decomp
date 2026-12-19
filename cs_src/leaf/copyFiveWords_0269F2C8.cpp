#include "paintsplash.h"
#include "Class_0269F2C8.h"

struct Words0269F2C8 {
    be<u32> mValues[5];
};

static void copyFiveWords_0269F2C8(Class_0269F2C8* self, Words0269F2C8* destination)
{
    PAINTSPLASH_FUNC(0x0269F2C8, void, self, destination);
    u32 offset = self->mOffset0x20;
    u32 source = offset ? gabi::ea(self) + 0x20u + offset : 0u;
    for (u32 index = 0; index < 5; ++index)
        gabi::store<u32>(gabi::ea(destination) + index * 4u, gabi::load<u32>(source + index * 4u));
}

VERIFY(0x0269F2C8, copyFiveWords_0269F2C8);
