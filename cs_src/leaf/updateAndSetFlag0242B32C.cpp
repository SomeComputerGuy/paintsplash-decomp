#include "paintsplash.h"

struct Object0242B32C {
    u8 _pad0x65[0x65];
    be<u8> mFlag0x65;
};

PAINTSPLASH_OFFSET(Object0242B32C, mFlag0x65, 0x65);

static void updateAndSetFlag0242B32C(Object0242B32C* self)
{
    PAINTSPLASH_FUNC(0x0242B32C, void, self);
    gabi::call<void>(0x02429824, self);
    self->mFlag0x65 = 1;
}

VERIFY(0x0242B32C, updateAndSetFlag0242B32C);
