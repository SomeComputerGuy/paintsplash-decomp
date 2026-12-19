#include "paintsplash.h"
#include "Class_0232C38C.h"

struct Source0232C38C {
    be<f32> mValue;
    be<u8> mByte0x4;
};

PAINTSPLASH_OFFSET(Source0232C38C, mByte0x4, 0x4);

static void storeFloatAndUpdateFlags0232C38C(Class_0232C38C* self, Source0232C38C* source)
{
    PAINTSPLASH_FUNC(0x0232C38C, void, self, source);
    self->field_0xA10 = source->mValue;
    gabi::call<void>(0x02320E7C, self, (u32)source->mByte0x4, 8u);
    gabi::call<void>(0x022634A0, self, 1u, (f32)source->mValue);
}

VERIFY(0x0232C38C, storeFloatAndUpdateFlags0232C38C);
