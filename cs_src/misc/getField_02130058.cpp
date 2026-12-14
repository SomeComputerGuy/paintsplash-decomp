#include "paintsplash.h"

struct Field345Subobject02130058 {
    u8 _pad0x345[0x345];
    be<u8> mField0x345;
};

struct Field345Owner02130058 {
    u8 _pad0x90[0x90];
    gptr<Field345Subobject02130058> mField0x90;
};

PAINTSPLASH_OFFSET(Field345Owner02130058, mField0x90, 0x90);
PAINTSPLASH_OFFSET(Field345Subobject02130058, mField0x345, 0x345);

static u32 getField0x345_02130058(Field345Owner02130058* self)
{
    PAINTSPLASH_FUNC(0x02130058, u32, self);
    return self->mField0x90->mField0x345;
}

VERIFY(0x02130058, getField0x345_02130058);
