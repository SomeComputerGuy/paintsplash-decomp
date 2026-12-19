#include "paintsplash.h"
#include "Class_02698360.h"

static void textureInitialize02698360(Class_02698360* self, u32 width, u32 height, u32 depth, u32 mipLevels, u32 format, u32 dimension, u32 components)
{
    PAINTSPLASH_FUNC(0x02698360, void, self, width, height, depth, mipLevels, format, dimension, components);
    u32 value = dimension;
    self->field_0x0 = value;
    value = 0;
    self->field_0x18 = value;
    value = 1;
    self->field_0x1C = value;
    value = components;
    self->field_0x84 = value;
    value = 0;
    self->field_0x30 = value;
    value = mipLevels;
    self->field_0x78 = value;
    value = 0;
    self->field_0x34 = value;
    value = width;
    self->field_0x4 = value;
    value = 0;
    self->field_0x74 = value;
    value = format;
    self->field_0x14 = value;
    value = depth;
    self->field_0x80 = value;
    value = 0;
    self->field_0x7C = value;
    value = height;
    self->field_0x8 = value;
    value = mipLevels;
    self->field_0x10 = value;
    value = depth;
    self->field_0xC = value;
    gabi::call<void>(0xC0004E40, self);
    gabi::call<void>(0xC0004F68, self);
}

VERIFY(0x02698360, textureInitialize02698360);
