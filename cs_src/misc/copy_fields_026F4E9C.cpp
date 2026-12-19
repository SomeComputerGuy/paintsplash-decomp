#include "paintsplash.h"
#include "Class_026F4E9C.h"
struct CopySource026F4E9C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};
static void copyFields026F4E9C(Class_026F4E9C* self, CopySource026F4E9C* src)
{
    PAINTSPLASH_FUNC(0x026F4E9C, void, self, src);
    self->field_0x2E8 = src->mField0x0;
    self->field_0x2EC = src->mField0x4 - (src->mField0x0 - self->field_0x2E8);
    self->field_0x2F0 = src->mField0x8 - (src->mField0x4 - self->field_0x2EC);
    self->field_0x2F8 = (u8)(1u - (src->mField0x8 - self->field_0x2F0));
    self->field_0x2F4 = src->mField0xC - (1u - (u32)self->field_0x2F8);
}
VERIFY(0x026F4E9C, copyFields026F4E9C);
