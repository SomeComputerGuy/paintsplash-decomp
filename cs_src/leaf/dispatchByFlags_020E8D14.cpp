#include "paintsplash.h"

struct Source020E8D14 {
    u8 _pad0x9C[0x9C];
    be<u32> mFlags0x9C;
    u8 _pad0xA0[0x18];
    be<u32> mField0xB8;
    be<u32> mField0xBC;
    be<u32> mField0xC0;
    be<u32> mField0xC4;
};

PAINTSPLASH_OFFSET(Source020E8D14, mFlags0x9C, 0x9C);
PAINTSPLASH_OFFSET(Source020E8D14, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Source020E8D14, mField0xC4, 0xC4);

static void dispatchByFlags_020E8D14(u32 arg1, u32 arg2, Source020E8D14* arg3)
{
    PAINTSPLASH_FUNC(0x020E8D14, void, arg1, arg2, arg3);
    if (arg2 == 0) {
        return;
    }
    if (arg3 == nullptr) {
        return;
    }
    u32 flags = arg3->mFlags0x9C;
    if ((flags & 1u) != 0) {
        u32 sub = arg3->mField0xC4;
        if (sub == 0) {
            return;
        }
        gabi::call<void>(0x020E8494, arg1, arg2, sub);
        return;
    }
    u32 sub = arg3->mField0xB8;
    if (sub != 0) {
        gabi::call<void>(0x020E8494, arg1, arg2, sub);
        gabi::call<void>(0x020E8D00, arg1, arg2);
        return;
    }
    if ((flags & 0x2000000u) != 0) {
        gabi::call<void>(0x020E8CB4, arg1, arg2, gabi::ea(arg3));
    }
    gabi::call<void>(0x020E8D00, arg1, arg2);
}

VERIFY(0x020E8D14, dispatchByFlags_020E8D14);
