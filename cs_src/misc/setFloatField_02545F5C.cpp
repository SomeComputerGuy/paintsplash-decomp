#include "paintsplash.h"
#include "g_globals.h"

struct TlsFlagHolder02545F5C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(TlsFlagHolder02545F5C, mField0x14, 0x14);

struct FloatHolder02545F5C {
    u8 _pad0xB8[0xB8];
    be<f32> mValue0xB8;
};

PAINTSPLASH_OFFSET(FloatHolder02545F5C, mValue0xB8, 0xB8);

struct Self02545F5C {
    u8 _opaque;
};

static void setFloatField_02545F5C(Self02545F5C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02545F5C, void, self, value);
    if (gabi::call<FloatHolder02545F5C*>(0x023C93A8, self)) {
        FloatHolder02545F5C* holder = gabi::call<FloatHolder02545F5C*>(0x023C93A8, self);
        holder->mValue0xB8 = value;
    }
    TlsFlagHolder02545F5C* tlsObject = gabi::call<TlsFlagHolder02545F5C*>(0x0211CF98, g_100B5F3C.get());
    tlsObject->mField0x14 = 1;
}
VERIFY(0x02545F5C, setFloatField_02545F5C);
