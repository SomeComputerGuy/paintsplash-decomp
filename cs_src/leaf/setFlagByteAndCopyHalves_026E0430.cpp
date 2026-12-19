#include "paintsplash.h"
#include "Class_026E0614.h"

struct Halfwords026E0430 {
    be<u16> mField0x0;
    be<u16> mField0x2;
    be<u16> mField0x4;
    be<u16> mField0x6;
    be<u16> mField0x8;
};

PAINTSPLASH_OFFSET(Halfwords026E0430, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Halfwords026E0430, mField0x2, 0x2);
PAINTSPLASH_OFFSET(Halfwords026E0430, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Halfwords026E0430, mField0x6, 0x6);
PAINTSPLASH_OFFSET(Halfwords026E0430, mField0x8, 0x8);

static void setFlagByteAndCopyHalves_026E0430(Class_026E0614* self, u32 flag, Halfwords026E0430* source)
{
    PAINTSPLASH_FUNC(0x026E0430, void, self, flag, source);
    self->field_0x155 = (u8)flag;
    if ((s32)flag == 0) return;
    self->field_0x158 = source->mField0x0,
    self->field_0x15A = source->mField0x2,
    self->field_0x15C = source->mField0x4,
    self->field_0x15E = source->mField0x6,
    self->field_0x160 = source->mField0x8;
}

VERIFY(0x026E0430, setFlagByteAndCopyHalves_026E0430);
