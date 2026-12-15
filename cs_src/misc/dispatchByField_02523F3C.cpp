#include "paintsplash.h"

struct Holder02523F3C {
    u8 _pad0x98[0x98];
    be<u32> mField0x98;
};

PAINTSPLASH_OFFSET(Holder02523F3C, mField0x98, 0x98);

static u32 dispatchByField02523F3C(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x02523F3C, u32, self, value);
    u32 first = gabi::call<u32>(0x0226DBCC, self);
    u32 second = gabi::call<u32>(0x0225A598, first);
    u32 object = gabi::at<Holder02523F3C>(second)->mField0x98;
    u32 third = gabi::call<u32>(0x021C888C, object);
    return gabi::call<u32>(0x02530688, third, 0x1006C588u, value);
}

VERIFY(0x02523F3C, dispatchByField02523F3C);
