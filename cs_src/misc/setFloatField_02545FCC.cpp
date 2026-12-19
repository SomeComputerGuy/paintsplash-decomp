#include "paintsplash.h"
#include "g_globals.h"

struct TlsFlagHolder02545FCC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(TlsFlagHolder02545FCC, mField0x14, 0x14);

struct FloatHolder02545FCC {
    u8 _pad0xBC[0xBC];
    be<f32> mValue0xBC;
};

PAINTSPLASH_OFFSET(FloatHolder02545FCC, mValue0xBC, 0xBC);

struct Self02545FCC {
    u8 _opaque;
};

static void setFloatField_02545FCC(Self02545FCC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02545FCC, void, self, value);
    if (gabi::call<FloatHolder02545FCC*>(0x023C93A8, self)) {
        FloatHolder02545FCC* holder = gabi::call<FloatHolder02545FCC*>(0x023C93A8, self);
        holder->mValue0xBC = value;
    }
    TlsFlagHolder02545FCC* tlsObject = gabi::call<TlsFlagHolder02545FCC*>(0x0211CF98, g_100B5F3C.get());
    tlsObject->mField0x14 = 1;
}
VERIFY(0x02545FCC, setFloatField_02545FCC);
