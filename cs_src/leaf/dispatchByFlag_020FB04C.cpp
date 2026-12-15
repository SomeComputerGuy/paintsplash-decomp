#include "paintsplash.h"

struct Flags020FB04C {
    u8 _pad0x9C[0x9C];
    be<u32> mField0x9C;
    u8 _pad0xA0[0x18];
    be<u32> mField0xB8;
    u8 _pad0xBC[8];
    be<u32> mField0xC4;
};

PAINTSPLASH_OFFSET(Flags020FB04C, mField0x9C, 0x9C);
PAINTSPLASH_OFFSET(Flags020FB04C, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Flags020FB04C, mField0xC4, 0xC4);

static void dispatchByFlag_020FB04C(u32 unused, u32 first, Flags020FB04C* flags, u32 second)
{
    PAINTSPLASH_FUNC(0x020FB04C, void, unused, first, flags, second);
    if ((flags->mField0x9C.get() & 1u) != 0u) {
        u32 value = flags->mField0xC4.get();
        if (value != 0u) {
            gabi::call<void>(0x020E8494u, second, first, value);
        }
        return;
    }
    u32 value = flags->mField0xB8.get();
    if (value != 0u) {
        gabi::call<void>(0x020E8494u, second, first, value);
    }
    gabi::call<void>(0x020E8D00u, second, first);
}

VERIFY(0x020FB04C, dispatchByFlag_020FB04C);
