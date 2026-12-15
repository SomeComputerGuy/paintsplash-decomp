#include "paintsplash.h"

struct Obj024242A0 {
    u8 _pad0x108[0x108];
    be<u32> mField0x108;
};

PAINTSPLASH_OFFSET(Obj024242A0, mField0x108, 0x108);

static void destroyWithSubCheck_024242A0(Obj024242A0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x024242A0, void, self, flags);
    if (self == nullptr)
        return;
    gabi::call<void>(0x02424218, self);
    Obj024242A0* subObject = gabi::at<Obj024242A0>(gabi::ea(self) + 0x108u);
    if (subObject != nullptr)
        gabi::call<void>(0x0242E494, subObject);
    if ((flags & 1u) != 0u)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x024242A0, destroyWithSubCheck_024242A0);
