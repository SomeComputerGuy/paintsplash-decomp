#include "paintsplash.h"

struct HolderObject023E9D74 {
    be<u32> mField0x0;
    u8 _pad0x4[4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(HolderObject023E9D74, mField0x8, 0x8);

static void updateHolder_023E9D74(HolderObject023E9D74* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x023E9D74, void, self, arg4, arg5);
    u32 result = gabi::call<u32>(0x02342998, arg4 + 0x2B8, self->mField0x0.get(), 1u);
    gabi::call<void>(0x02342174, result, arg5, self->mField0x8.get(), 0u);
}

VERIFY(0x023E9D74, updateHolder_023E9D74);
