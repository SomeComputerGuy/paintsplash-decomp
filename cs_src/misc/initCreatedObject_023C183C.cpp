#include "paintsplash.h"

struct Created023C183C {
    u8 _pad0x84[0x84];
    be<u32> mField0x84;
    be<u32> mField0x88;
    be<u32> mField0x8C;
    be<u8> mField0x90;
    be<u8> mField0x91;
    u8 _pad0x92[2];
    be<u32> mField0x94;
    be<u32> mField0x98;
};

PAINTSPLASH_OFFSET(Created023C183C, mField0x84, 0x84);
PAINTSPLASH_OFFSET(Created023C183C, mField0x94, 0x94);
PAINTSPLASH_OFFSET(Created023C183C, mField0x98, 0x98);

static u32 initCreatedObject_023C183C(u32 self)
{
    PAINTSPLASH_FUNC(0x023C183C, u32, self);
    u32 target = self;
    if (target == 0u) {
        target = gabi::call<u32>(0x02413DAC, 0xE4u);
        if (target == 0u) {
            return target;
        }
    }
    {
        u32 field = target + 0x84;
        gabi::store<u32>(field, 0u);
        field += 4;
        gabi::store<u32>(field, 0u);
        field += 4;
        gabi::store<u32>(field, 0u);
        field += 4;
        gabi::store<u8>(field, 0u);
        field += 1;
        gabi::store<u8>(field, 0u);
        field += 1;
        gabi::call<void>(0x026A3C34, field + 2);
    }
    gabi::store<u32>(target + 0x98, 0u);
    u32 buffer = target + 0x9C;
    if (buffer == 0u) {
        u32 allocated = gabi::call<u32>(0x02413DAC, 0x48u);
        if (allocated == 0u) {
            return target;
        }
        buffer = allocated;
    }
    u32 field = buffer, remaining = 0x12u;
    while (remaining != 0u) {
        gabi::store<u32>(field, 0u);
        field += 4, remaining -= 1;
    }
    return target;
}

VERIFY(0x023C183C, initCreatedObject_023C183C);
