#include "paintsplash.h"

struct Holder02121590 {
    u8 _pad0x12B8[0x12B8];
    be<u32> mField0x12B8;
};

PAINTSPLASH_OFFSET(Holder02121590, mField0x12B8, 0x12B8);

static u32 call02122E18_02121590(Holder02121590* self, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8)
{
    PAINTSPLASH_FUNC(0x02121590, u32, self, arg4, arg5, arg6, arg7, arg8);
    return gabi::call<u32>(0x02122E18, self, arg4, arg5, arg6, arg7 + arg8, self->mField0x12B8 + arg8, arg8);
}

VERIFY(0x02121590, call02122E18_02121590);
