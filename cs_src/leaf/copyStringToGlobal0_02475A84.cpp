#include "paintsplash.h"

struct LockedObject02475A84 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject02475A84, mField0x14, 0x14);
PAINTSPLASH_OPAQUE(StringObject02475A84);
PAINTSPLASH_OPAQUE(DestObject02475A84);

static void copyStringToGlobal02475A84_func(StringObject02475A84* self)
{
    PAINTSPLASH_FUNC(0x02475A84, void, self);
    u32 destAddress = gabi::load<u32>(0x100B5F54u) + 0x0u, sourceAddress = gabi::ea(gabi::call<u8*>(0x0211E564, self)), limit = 0x10u;
    for (u32 i = 0;; i++) {
        u8 byte = gabi::load<u8>(sourceAddress + i);
        gabi::store<u8>(destAddress + i, byte);
        if (byte == 0) {
            for (u32 k = i; k < limit; k++) gabi::store<u8>(destAddress + k, 0);
            break;
        }
        if (i + 1u == limit) break;
    }
    LockedObject02475A84* locked = gabi::call<LockedObject02475A84*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    locked->mField0x14 = 1u;
}

VERIFY(0x02475A84, copyStringToGlobal02475A84_func);
