#include "paintsplash.h"

struct Object0259BF9C {
    u8 _pad0x48[0x48];
    be<u32> mPointer0x48;
    be<u16> mField0x4C;
    u8 _pad0x4E[0x2];
    be<f32> mValue0x50;
    be<f32> mValue0x54;
    be<u8> mByte0x58;
};

PAINTSPLASH_OFFSET(Object0259BF9C, mPointer0x48, 0x48);
PAINTSPLASH_OFFSET(Object0259BF9C, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object0259BF9C, mValue0x50, 0x50);
PAINTSPLASH_OFFSET(Object0259BF9C, mValue0x54, 0x54);
PAINTSPLASH_OFFSET(Object0259BF9C, mByte0x58, 0x58);

static Object0259BF9C* initializeObjectFlagged_0259BF9C(Object0259BF9C* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0259BF9C, Object0259BF9C*, self, argument);
    Object0259BF9C* object = self;
    if (object == nullptr) {
        object = gabi::at<Object0259BF9C>(gabi::call<u32>(0x02413DAC, 0x5Cu));
        if (object == nullptr) {
            return object;
        }
    }
    gabi::call<void>(0x0259B168, object, argument); object->mByte0x58 = 1u; object->mPointer0x48 = 0x100862B0u; object->mValue0x54 = gabi::load<f32>(0x1008628Cu); object->mField0x4C = 0x1F4u; object->mValue0x50 = gabi::load<f32>(0x10086288u);
    return object;
}
VERIFY(0x0259BF9C, initializeObjectFlagged_0259BF9C);
