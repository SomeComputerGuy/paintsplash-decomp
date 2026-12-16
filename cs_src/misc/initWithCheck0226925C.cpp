#include "paintsplash.h"

struct Obj0226925C {
    u8 _opaque;
};

static u32 initWithCheck0226925C(Obj0226925C* self)
{
    PAINTSPLASH_FUNC(0x0226925C, u32, self);
    if ((s32)gabi::call<u32>(0x022691B4, self) != 0)
        return 1;
    u32 result = 0;
    if ((s32)gabi::call<u32>(0x02269208, self) != 0) {
        u32 value = gabi::call<u32>(0x02254DD8, 3u);
        gabi::call<void>(0x0226847C, self, value);
        result = 1;
    }
    return result;
}

VERIFY(0x0226925C, initWithCheck0226925C);
