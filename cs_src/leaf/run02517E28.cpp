#include "paintsplash.h"
#include "g_globals.h"

struct Object02517E28 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Copy02517E28 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Copy02517E28, mField0x8, 8);
PAINTSPLASH_SIZE(Copy02517E28, 0x10);

static u32 run02517E28(Object02517E28* obj, u32 firstIndex, u32 secondIndex)
{
    PAINTSPLASH_FUNC(0x02517E28, u32, obj, firstIndex, secondIndex);
    gabi::FrameLocal<Copy02517E28> copy(offsetof(Copy02517E28, mField0x8));
    be<u32>* copyWords = reinterpret_cast<be<u32>*>(copy.get()); be<u32>* objWords = reinterpret_cast<be<u32>*>(obj);
    for (u32 i = 0; i < offsetof(Copy02517E28, mField0xC) / sizeof(be<u32>) + 1; ++i) copyWords[i] = objWords[i];
    u32 first = gabi::call<u32>(0x0226DBCCu, copy.get());
    auto scaled = [](u32 index) -> u32 {
        s32 value = (s32)(index * 30u);
        s64 product = (s64)(s32)0x10624DD3 * (s64)value;
        s32 quotient = (s32)(u32)(product >> 32) >> 6;
        return (u32)quotient - (u32)(value >> 31);
    };
    gabi::call<void>(0x022677D0u, first, scaled(firstIndex), scaled(secondIndex));
    u32 holder = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(holder + 0x14u, 1u);
    return holder;
}

VERIFY(0x02517E28, run02517E28);
