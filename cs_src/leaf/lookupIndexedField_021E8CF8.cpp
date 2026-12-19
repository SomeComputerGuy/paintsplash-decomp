#include "paintsplash.h"
#include "Class_021E8CF8.h"

static u32 lookupIndexedField_021E8CF8(Class_021E8CF8* self, u32 argR4)
{
    PAINTSPLASH_FUNC(0x021E8CF8, u32, self, argR4);
    u32 index = gabi::call<u32>(0x021E8C84, self, argR4);
    u32 entry = gabi::load<u32>(self->field_0x54 + (index << 2));
    return self->field_0x74 + entry;
}

VERIFY(0x021E8CF8, lookupIndexedField_021E8CF8);
