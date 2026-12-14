#include "paintsplash.h"

struct Self02304B74 {
    u8 _opaque;
};

static void tailCall022F0290_02304B74(Self02304B74* self)
{
    PAINTSPLASH_FUNC(0x02304B74, void, self);
    gabi::call<void>(0x022F0290, self, 0x10035AA8u);
}

VERIFY(0x02304B74, tailCall022F0290_02304B74);
