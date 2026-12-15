#include "paintsplash.h"

struct Obj02731954 {
    u8 _pad0x0[1];
};

static u32 cleanup_02731954(Obj02731954* self)
{
    PAINTSPLASH_FUNC(0x02731954, u32, self);
    gabi::call<void>(0x0270A0BC, self);
    gabi::call<void>(0x027317F0, self);
    return 0;
}

VERIFY(0x02731954, cleanup_02731954);
