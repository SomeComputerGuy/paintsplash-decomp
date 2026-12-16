#include "paintsplash.h"

struct FileState02696DD8 {
    u8 _pad0x10[0x10];
    be<u8> mField0x10;
    be<u8> mField0x11;
    u8 _pad0x12[2];
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(FileState02696DD8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(FileState02696DD8, mField0x11, 0x11);
PAINTSPLASH_OFFSET(FileState02696DD8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(FileState02696DD8, mField0x18, 0x18);
PAINTSPLASH_OFFSET(FileState02696DD8, mField0x1C, 0x1C);

static void closeFileIfOpen_02696DD8(FileState02696DD8* self)
{
    PAINTSPLASH_FUNC(0x02696DD8, void, self);
    if (self->mField0x11 == 0) {
        gabi::call<void>(0xC0004410u, (u32)self->mField0x14, (u32)self->mField0x18, (u32)self->mField0x1C, 0xFFFFFFFFu);
    }
    self->mField0x10 = 0;
}

VERIFY(0x02696DD8, closeFileIfOpen_02696DD8);
