#include "paintsplash.h"

struct Obj02249A64 {
    u8 _pad0x10C[0x10C];
    be<u32> mField0x10C;
};

PAINTSPLASH_OFFSET(Obj02249A64, mField0x10C, 0x10C);

static void forwardField0x10C_02249A64(u32 unusedArgR3, Obj02249A64* self)
{
    PAINTSPLASH_FUNC(0x02249A64, void, unusedArgR3, self);
    u32 value = self->mField0x10C;
    gabi::call<void>(0x02321300, value, 3u);
}

VERIFY(0x02249A64, forwardField0x10C_02249A64);
