#include "paintsplash.h"
#include "Class_02735A74.h"

static u32 getValue02735978(Class_02735A74* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02735978, u32, self, argument);
    u32 field = self->mCount0x38;
    if (gabi::call<u32>(0x0270A7C0, argument, 0u, field) == 0 &&
        (self->mFlags0x34.get() & 0x100u) != 0) {
        u32 table = self->mTable0x54;
        return gabi::load<u32>(table + (argument << 4));
    }
    return self->mFallback0x44;
}

VERIFY(0x02735978, getValue02735978);
