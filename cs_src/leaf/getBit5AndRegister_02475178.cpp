#include "paintsplash.h"
#include "g_globals.h"

struct ValueObject02475178 {
    u8 _pad0x54[0x54];
    be<u32> mField0x54;
};

struct Singleton02475178 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ValueObject02475178, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Singleton02475178, mField0x14, 0x14);

static u32 getBit5AndRegister_02475178(u32 argument)
{
    PAINTSPLASH_FUNC(0x02475178, u32, argument);
    u32 first = gabi::call<u32>(0x0211E564, argument);
    ValueObject02475178* object = gabi::call<ValueObject02475178*>(0x0220330C, first);
    u32 bit = object ? ((object->mField0x54.get() >> 5u) & 1u) : 0u;
    Singleton02475178* singleton = gabi::call<Singleton02475178*>(0x0211CF98, g_100B5F3C.get());
    singleton->mField0x14 = 1u;
    return bit;
}

VERIFY(0x02475178, getBit5AndRegister_02475178);
