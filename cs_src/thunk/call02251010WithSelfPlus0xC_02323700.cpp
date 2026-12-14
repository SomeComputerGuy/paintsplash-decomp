#include "paintsplash.h"

struct Owner02323700 {
    u8 _opaque;
};

static void call02251010WithSelfPlus0xC_02323700(Owner02323700* self)
{
    PAINTSPLASH_FUNC(0x02323700, void, self);
    gabi::call<void>(0x02251010, reinterpret_cast<u8*>(self) + 0xC, 0u);
}

VERIFY(0x02323700, call02251010WithSelfPlus0xC_02323700);
