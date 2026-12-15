#include "paintsplash.h"
struct CopySource026F4E9C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};
struct CopyDest026F4E9C {
    u8 _pad0x2E8[0x2E8];
    be<u32> mField0x2E8;
    be<u32> mField0x2EC;
    be<u32> mField0x2F0;
    be<u32> mField0x2F4;
    be<u8> mField0x2F8;
};
PAINTSPLASH_OFFSET(CopyDest026F4E9C, mField0x2E8, 0x2E8);
PAINTSPLASH_OFFSET(CopyDest026F4E9C, mField0x2F8, 0x2F8);
static void copyFields026F4E9C(CopyDest026F4E9C* self, CopySource026F4E9C* src)
{
    PAINTSPLASH_FUNC(0x026F4E9C, void, self, src);
    self->mField0x2E8 = src->mField0x0;
    self->mField0x2EC = src->mField0x4 - (src->mField0x0 - self->mField0x2E8);
    self->mField0x2F0 = src->mField0x8 - (src->mField0x4 - self->mField0x2EC);
    self->mField0x2F8 = (u8)(1u - (src->mField0x8 - self->mField0x2F0));
    self->mField0x2F4 = src->mField0xC - (1u - (u32)self->mField0x2F8);
}
VERIFY(0x026F4E9C, copyFields026F4E9C);
