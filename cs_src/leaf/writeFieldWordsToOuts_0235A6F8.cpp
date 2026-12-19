#include "paintsplash.h"
#include "Class_0235A68C.h"

static void writeFieldWordsToOuts_0235A6F8(Class_0235A68C* self, u32 outFirst, u32 outSecond, u32 outThird, u32 outFourth)
{
    PAINTSPLASH_FUNC(0x0235A6F8, void, self, outFirst, outSecond, outThird, outFourth);
    gabi::store<u32>(outFirst, self->field_0xE0);
    gabi::store<u32>(outSecond, self->field_0xE4);
    gabi::store<u32>(outThird, self->field_0xE8);
    gabi::store<u32>(outFourth, self->field_0xEC);
}

VERIFY(0x0235A6F8, writeFieldWordsToOuts_0235A6F8);
