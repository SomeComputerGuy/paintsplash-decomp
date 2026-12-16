#include "paintsplash.h"

struct Self0266153C {
    u8 _pad0x158[0x158];
    be<u32> mField0x158;
};

PAINTSPLASH_OFFSET(Self0266153C, mField0x158, 0x158);

static u32 notifyIfFieldSet_0266153C(Self0266153C* self)
{
    PAINTSPLASH_FUNC(0x0266153C, u32, self);
    gabi::call<void>(0x026611AC, self);
    u32 value = self->mField0x158;
    if (value != 0) {
        return gabi::call<u32>(0x021C7C48, value);
    }
    return value;
}

VERIFY(0x0266153C, notifyIfFieldSet_0266153C);
