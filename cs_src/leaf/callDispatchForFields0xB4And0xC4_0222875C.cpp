#include "paintsplash.h"

struct Object0222875C {
    u8 _pad0xB4[0xB4];
    be<u32> mField0xB4;
    u8 _pad0xB8[0xC];
    be<u8> mField0xC4;
};

PAINTSPLASH_OFFSET(Object0222875C, mField0xB4, 0xB4);
PAINTSPLASH_OFFSET(Object0222875C, mField0xC4, 0xC4);

static void callDispatchForFields0xB4And0xC4_0222875C(Object0222875C* self)
{
    PAINTSPLASH_FUNC(0x0222875C, void, self);
    if (self->mField0xC4 == 0u) {
        if (self->mField0xB4 == 0u) return;
        gabi::call<void>(0x02228710u, self);
        return;
    }
    if (self->mField0xB4 != 0u) return;
    gabi::call<void>(0x022285E4u, self);
}

VERIFY(0x0222875C, callDispatchForFields0xB4And0xC4_0222875C);
