#include "paintsplash.h"

struct Target0216C6C4 {
    u8 _opaque;
};

struct Obj0216C6C4 {
    u8 _pad0x00[0x448];
    gptr<Target0216C6C4> mTarget0x448;
    u8 _pad0x44C[0x25];
    be<u8> mField0x471;
};

PAINTSPLASH_OFFSET(Obj0216C6C4, mTarget0x448, 0x448);
PAINTSPLASH_OFFSET(Obj0216C6C4, mField0x471, 0x471);

static Pair32 getPair0216C6C4(Obj0216C6C4* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0216C6C4, Pair32, self, arg);
    if (self->mField0x471.get() == 0) {
        return Pair32{0u, 0u};
    }
    return gabi::call<Pair32>(0x0216A3AC, self->mTarget0x448.get(), arg);
}

VERIFY(0x0216C6C4, getPair0216C6C4);
