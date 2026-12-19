#include "paintsplash.h"
#include "g_globals.h"

struct ValueObject024751D0 {
    u8 _pad0x54[0x54];
    be<u32> mField0x54;
};

struct Singleton024751D0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ValueObject024751D0, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Singleton024751D0, mField0x14, 0x14);

static u32 getBit7AndRegister_024751D0(u32 argument)
{
    PAINTSPLASH_FUNC(0x024751D0, u32, argument);
    u32 first = gabi::call<u32>(0x0211E564, argument);
    ValueObject024751D0* object = gabi::call<ValueObject024751D0*>(0x0220330C, first);
    u32 bit = object ? ((object->mField0x54.get() >> 7u) & 1u) : 0u;
    Singleton024751D0* singleton = gabi::call<Singleton024751D0*>(0x0211CF98, g_100B5F3C.get());
    singleton->mField0x14 = 1u;
    return bit;
}

VERIFY(0x024751D0, getBit7AndRegister_024751D0);
