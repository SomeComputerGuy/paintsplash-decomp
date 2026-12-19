#include "paintsplash.h"
#include "Class_020D4858.h"

static u32 lookup02046F14(Class_020D4858* self, u32 key)
{
    PAINTSPLASH_FUNC(0x02046F14, u32, self, key);
    if (gabi::call<u32>(0x02046F00, self, key) == 0) {
        return 0;
    }
    return gabi::load<u32>(self->mTable0x40.get() + ((key << 2) & 0xFFFFFFFCu));
}

VERIFY(0x02046F14, lookup02046F14);
