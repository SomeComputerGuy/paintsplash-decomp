#include "paintsplash.h"

struct Object02211748 {
    u8 _pad0x104[0x104];
    be<u32> mField0x104;
    be<u32> mField0x108;
    be<u32> mField0x10C;
    u8 _pad0x110[4];
    be<u32> mField0x114;
};

PAINTSPLASH_OFFSET(Object02211748, mField0x104, 0x104);
PAINTSPLASH_OFFSET(Object02211748, mField0x108, 0x108);
PAINTSPLASH_OFFSET(Object02211748, mField0x10C, 0x10C);
PAINTSPLASH_OFFSET(Object02211748, mField0x114, 0x114);

static void copyField0x114ToFields0x1040x1080x10C_02211748(Object02211748* self)
{
    PAINTSPLASH_FUNC(0x02211748, void, self);
    u32 value = self->mField0x114;
    self->mField0x104 = value; self->mField0x108 = value; self->mField0x10C = value;
}

VERIFY(0x02211748, copyField0x114ToFields0x1040x1080x10C_02211748);
