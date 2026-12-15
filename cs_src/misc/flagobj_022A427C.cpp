#include "paintsplash.h"

struct Flags022A427C {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

struct Arg022A427C {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(Flags022A427C, mField0x18, 0x18);

static void flagObj_022A427C(void* self, Arg022A427C* arg)
{
    PAINTSPLASH_FUNC(0x022A427C, void, self, arg);
    gabi::call<void>(0x0225D560, arg);
    Flags022A427C* obj = gabi::call<Flags022A427C*>(0x0225B5D8, arg);
    obj->mField0x18 |= 0x20000000;
    gabi::call<void>(0x022A4190, self, 3);
}

VERIFY(0x022A427C, flagObj_022A427C);
