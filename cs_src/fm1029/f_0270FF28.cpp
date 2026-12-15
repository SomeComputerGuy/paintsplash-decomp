#include "paintsplash.h"

struct Holder0270FF28 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Holder0270FF28, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Holder0270FF28, mField0x4, 0x4);

struct Opaque0270FF28 {
    u8 _opaque;
};

static u32 func_0270FF28(Holder0270FF28* holder, u32 arg4, Opaque0270FF28* allocator)
{
    PAINTSPLASH_FUNC(0x0270FF28, u32, holder, arg4, allocator);
    if ((s32)(u32)holder->mField0x4 != 0)
        return 0u;
    u32 size58 = 0x58u;
    u32 alloc = gabi::call<u32>(0xC0004500u, allocator, size58);
    if (alloc == 0)
        return 0xFF670000u + 0x6981u;
    u32 result = gabi::call<u32>(0x0270FDECu, size58, alloc);
    if (result != 0) {
        result = gabi::call<u32>(0x0270D748u, result, (u32)holder->mField0x0);
    }
    holder->mField0x4 = result;
    if (result != 0) {
        u32 r = gabi::call<u32>(0x0270D76Cu, result, arg4);
        if ((s32)r == 0)
            return 0u;
        return r;
    }
    gabi::call<void>(0xC0004558u, allocator, alloc);
    return 0xFF670000u + 0x6981u;
}

VERIFY(0x0270FF28, func_0270FF28);
