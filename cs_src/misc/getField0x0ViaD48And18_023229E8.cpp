#include "paintsplash.h"

struct Inner023229E8Target {
    be<u32> mField0x0;
};

struct Inner023229E8 {
    u8 _pad0x18[0x18];
    gptr<Inner023229E8Target> mField0x18;
};

struct Obj023229E8 {
    u8 _pad0xD48[0xD48];
    gptr<Inner023229E8> mField0xD48;
};

PAINTSPLASH_OFFSET(Inner023229E8, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Obj023229E8, mField0xD48, 0xD48);

static u32 getField0x0ViaD48And18023229E8(Obj023229E8* self)
{
    PAINTSPLASH_FUNC(0x023229E8, u32, self);
    return self->mField0xD48->mField0x18->mField0x0;
}
VERIFY(0x023229E8, getField0x0ViaD48And18023229E8);
