#include "paintsplash.h"

struct Globals022ECC8C {
    u8 _pad0x100B5F54[0x100B5F54];
    be<u32> mField0x100B5F54;
};

PAINTSPLASH_OPAQUE(Object022ECC8C);

PAINTSPLASH_OFFSET(Globals022ECC8C, mField0x100B5F54, 0x100B5F54);

static void call022ECBA0WithGlobal_022ECC8C(Object022ECC8C* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x022ECC8C, void, self, arg4, arg5);
    u32 global = gabi::at<Globals022ECC8C>(gabi::ea(nullptr))->mField0x100B5F54;
    gabi::call<void>(0x022ECBA0, self, global, arg4, arg5);
}

VERIFY(0x022ECC8C, call022ECBA0WithGlobal_022ECC8C);
