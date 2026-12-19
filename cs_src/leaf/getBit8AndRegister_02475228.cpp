#include "paintsplash.h"
#include "g_globals.h"

struct ValueObject02475228 {
    u8 _pad0x54[0x54];
    be<u32> mField0x54;
};

struct Singleton02475228 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ValueObject02475228, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Singleton02475228, mField0x14, 0x14);

static u32 getBit8AndRegister_02475228(u32 argument)
{
    PAINTSPLASH_FUNC(0x02475228, u32, argument);
    u32 first = gabi::call<u32>(0x0211E564, argument);
    ValueObject02475228* object = gabi::call<ValueObject02475228*>(0x0220330C, first);
    u32 bit = object ? ((object->mField0x54.get() >> 8u) & 1u) : 0u;
    Singleton02475228* singleton = gabi::call<Singleton02475228*>(0x0211CF98, g_100B5F3C.get());
    singleton->mField0x14 = 1u;
    return bit;
}

VERIFY(0x02475228, getBit8AndRegister_02475228);
