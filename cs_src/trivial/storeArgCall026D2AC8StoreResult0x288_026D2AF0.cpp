#include "paintsplash.h"

struct Object026D2AF0 {
    be<u32> mField0x0;
    u8 _pad0x288[0x288 - 0x4];
    be<u32> mField0x288;
};

PAINTSPLASH_OFFSET(Object026D2AF0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object026D2AF0, mField0x288, 0x288);

static void storeArgCall026D2AC8StoreResult0x288_026D2AF0(Object026D2AF0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026D2AF0, void, self, value);
    self->mField0x0 = value;
    u32 result = gabi::call<u32>(0x026D2AC8, value);
    self->mField0x288 = result;
}

VERIFY(0x026D2AF0, storeArgCall026D2AC8StoreResult0x288_026D2AF0);
