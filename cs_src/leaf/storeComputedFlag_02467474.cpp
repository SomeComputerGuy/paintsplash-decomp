#include "paintsplash.h"

struct Singleton02467474 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton02467474, mField0x14, 0x14);

static void storeComputedFlag02467474(u32 value)
{
    PAINTSPLASH_FUNC(0x02467474, void, value);
    Singleton02467474* singleton = gabi::at<Singleton02467474>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)));
    singleton->mField0x14 = gabi::call<u32>(0x02234F60, gabi::load<u32>(0x100B5F64u), value) ^ 1u;
}

VERIFY(0x02467474, storeComputedFlag02467474);
