#include "paintsplash.h"
#include "Class_0243DDC4.h"

static void initStruct_0243DDC4(Class_0243DDC4* self, u32 first, u32 second, u32 third, u32 fourth)
{
    PAINTSPLASH_FUNC(0x0243DDC4, void, self, first, second, third, fourth);
    u32 tag = first;
    self->field_0x0 = tag;
    tag = 1;
    self->field_0x4 = tag;
    tag = second;
    self->field_0x8 = tag;
    tag = 0;
    self->field_0xC = tag;
    tag = 0;
    self->field_0x10 = tag;
    tag = 0;
    self->field_0x14 = tag;
    tag = third;
    self->field_0x18 = tag;
    tag = fourth;
    self->field_0x1C = tag;
}

VERIFY(0x0243DDC4, initStruct_0243DDC4);
