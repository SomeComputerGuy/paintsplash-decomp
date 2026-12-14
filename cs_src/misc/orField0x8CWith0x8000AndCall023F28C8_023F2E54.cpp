#include "paintsplash.h"

struct Opaque023F2E54 {
    u8 _opaque;
};

struct Other023F2E54 {
    u8 _pad0x8C[0x8C];
    be<u32> mField0x8C;
};

PAINTSPLASH_OFFSET(Other023F2E54, mField0x8C, 0x8C);

static void orField0x8CWith0x8000AndCall023F28C8_023F2E54(Opaque023F2E54* arg3, Other023F2E54* arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x023F2E54, void, arg3, arg4, arg5);
    arg4->mField0x8C = arg4->mField0x8C | 0x8000;
    gabi::call<void>(0x023F28C8, arg3, arg4, arg5);
}

VERIFY(0x023F2E54, orField0x8CWith0x8000AndCall023F28C8_023F2E54);
