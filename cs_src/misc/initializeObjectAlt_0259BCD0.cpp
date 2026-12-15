#include "paintsplash.h"

struct Object0259BCD0 {
    u8 _pad0x48[0x48];
    be<u32> mPointer0x48;
    be<u16> mField0x4C;
    u8 _pad0x4E[0x2];
    be<f32> mValue0x50;
    be<f32> mValue0x54;
    be<u8> mByte0x58;
};

PAINTSPLASH_OFFSET(Object0259BCD0, mPointer0x48, 0x48);
PAINTSPLASH_OFFSET(Object0259BCD0, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object0259BCD0, mValue0x50, 0x50);
PAINTSPLASH_OFFSET(Object0259BCD0, mValue0x54, 0x54);
PAINTSPLASH_OFFSET(Object0259BCD0, mByte0x58, 0x58);

static Object0259BCD0* initializeObjectAlt_0259BCD0(Object0259BCD0* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0259BCD0, Object0259BCD0*, self, argument);
    Object0259BCD0* object = self;
    if (object == nullptr) {
        object = gabi::at<Object0259BCD0>(gabi::call<u32>(0x02413DAC, 0x5Cu));
        if (object == nullptr) {
            return object;
        }
    }
    gabi::call<void>(0x0259B168, object, argument); object->mByte0x58 = 0u; object->mPointer0x48 = 0x100861ECu; object->mValue0x54 = gabi::load<f32>(0x100861C4u); object->mField0x4C = 0x1F4u; object->mValue0x50 = gabi::load<f32>(0x100861C0u);
    return object;
}
VERIFY(0x0259BCD0, initializeObjectAlt_0259BCD0);
