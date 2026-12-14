#include "paintsplash.h"

struct Object02249F3C {
    u8 _pad0x11C[0x11C];
    be<u8> mField0x11C;
};

PAINTSPLASH_OFFSET(Object02249F3C, mField0x11C, 0x11C);

static void setField0x11CToOneAndCall02247598_02249F3C(u32 unusedR3, Object02249F3C* self)
{
    PAINTSPLASH_FUNC(0x02249F3C, void, unusedR3, self);
    self->mField0x11C = 1;
    gabi::call<void>(0x02247598, unusedR3, self);
}

VERIFY(0x02249F3C, setField0x11CToOneAndCall02247598_02249F3C);
