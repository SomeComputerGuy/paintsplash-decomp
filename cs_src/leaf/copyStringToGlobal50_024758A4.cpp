#include "paintsplash.h"

struct LockedObject024758A4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject024758A4, mField0x14, 0x14);
PAINTSPLASH_OPAQUE(StringObject024758A4);
PAINTSPLASH_OPAQUE(DestObject024758A4);

static void copyStringToGlobal024758A4_func(StringObject024758A4* self)
{
    PAINTSPLASH_FUNC(0x024758A4, void, self);
    u32 destAddress = gabi::load<u32>(0x100B5F54u) + 0x50u, sourceAddress = gabi::ea(gabi::call<u8*>(0x0211E564, self)), limit = 0x40u;
    for (u32 i = 0;; i++) {
        u8 byte = gabi::load<u8>(sourceAddress + i);
        gabi::store<u8>(destAddress + i, byte);
        if (byte == 0) {
            for (u32 k = i; k < limit; k++) gabi::store<u8>(destAddress + k, 0);
            break;
        }
        if (i + 1u == limit) break;
    }
    LockedObject024758A4* locked = gabi::call<LockedObject024758A4*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    locked->mField0x14 = 1u;
}

VERIFY(0x024758A4, copyStringToGlobal024758A4_func);
