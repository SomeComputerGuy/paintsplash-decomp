#include "paintsplash.h"
#include "Class_026A36BC.h"

static u32 initDefaults_026A36BC(Class_026A36BC* self)
{
    PAINTSPLASH_FUNC(0x026A36BC, u32, self);
    self->field_0x18 = 0;
    self->field_0x14 = 0x1A ^ self->field_0x18;
    self->field_0xC = 1 ^ self->field_0x14 ^ 0x1A;
    self->field_0x4 = 1 ^ self->field_0xC ^ 1;
    self->field_0x2C = self->field_0x4 ^ 1;
    self->field_0x10 = 1 ^ self->field_0x2C;
    self->field_0x24 = self->field_0x10 ^ 1;
    self->field_0x1C = 3 ^ self->field_0x24;
    self->field_0x28 = self->field_0x1C ^ 3;
    self->field_0x0 = 1 ^ self->field_0x28;
    self->field_0x20 = self->field_0x0 ^ 1;
    self->field_0x30 = self->field_0x20;
    self->field_0x38 = self->field_0x30;
    self->field_0x8 = 1 ^ self->field_0x38;
    self->field_0x34 = self->field_0x8 ^ 1;
    u32 field0x3C = (self->field_0x3C = self->field_0x34);
    u32 result = gabi::call<u32>(0x0274DF3C, gabi::ea(self) + 0x40, 13);
    self->field_0xA0 = (result - result) ^ field0x3C;
    self->field_0x84 = 0x10203 ^ self->field_0xA0;
    self->field_0x78 = 1 ^ self->field_0x84 ^ 0x10203;
    self->field_0x80 = 1 ^ self->field_0x78 ^ 1;
    self->field_0x74 = self->field_0x80 ^ 1;
    self->field_0x7C = self->field_0x74;
    return result;
}

VERIFY(0x026A36BC, initDefaults_026A36BC);
