#include "paintsplash.h"

struct Target021B5728 {
    u8 _pad0x0[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Target021B5728, mField0x2C, 0x2C);

struct Struct021B5728 {
    u8 _pad0x0[0x1E0];
    gptr<Target021B5728> mField0x1E0;
    u8 _pad0x1E4[0x20];
    be<u32> mField0x204;
    u8 _pad0x208[0x2CA0];
    be<u8> mField0x2EA8;
};

PAINTSPLASH_OFFSET(Struct021B5728, mField0x1E0, 0x1E0);
PAINTSPLASH_OFFSET(Struct021B5728, mField0x204, 0x204);
PAINTSPLASH_OFFSET(Struct021B5728, mField0x2EA8, 0x2EA8);

static void setFlagsAndCall_021B5728(Struct021B5728* self)
{
    PAINTSPLASH_FUNC(0x021B5728, void, self);
    u8 flag = self->mField0x2EA8; self->mField0x204 |= 0x4004u;
    if (flag == 0) {
        return;
    }
    gabi::call<void>(0x0212EA6C, self->mField0x1E0.get(), 0u, 2u);
}

VERIFY(0x021B5728, setFlagsAndCall_021B5728);
