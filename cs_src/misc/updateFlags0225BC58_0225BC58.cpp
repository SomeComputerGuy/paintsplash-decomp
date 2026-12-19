#include "paintsplash.h"
#include "g_globals.h"

struct Object0225BC58 {
    u8 _pad0x358[0x358];
    be<f32> mFirst0x358;
    be<f32> mSecond0x35C;
    be<f32> mThird0x360;
    u8 _pad0x364[0x37C - 0x364];
    be<u32> mField0x37C;
    u8 _pad0x380[0x520 - 0x380];
    be<u32> mFlags0x520;
    u8 _pad0x524[0x898 - 0x524];
    be<u32> mField0x898;
};

PAINTSPLASH_OFFSET(Object0225BC58, mFirst0x358, 0x358);
PAINTSPLASH_OFFSET(Object0225BC58, mSecond0x35C, 0x35C);
PAINTSPLASH_OFFSET(Object0225BC58, mThird0x360, 0x360);
PAINTSPLASH_OFFSET(Object0225BC58, mField0x37C, 0x37C);
PAINTSPLASH_OFFSET(Object0225BC58, mFlags0x520, 0x520);
PAINTSPLASH_OFFSET(Object0225BC58, mField0x898, 0x898);

static void updateFlags0225BC58(Object0225BC58* object, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x0225BC58, void, object, first, second, third);
    f32 temp = first;
    object->mFirst0x358 = temp;
    temp = second;
    object->mSecond0x35C = temp;
    temp = third;
    object->mThird0x360 = temp;
    if (object->mField0x898 != 0) {
        gabi::call<void>(0x02286D1C, object->mField0x898.get(), object->mField0x37C.get(), object);
    }
    f32 product = first * second;
    if (product == g_1002A628.get()) {
        object->mFlags0x520 |= 0x2000u;
    } else {
        object->mFlags0x520 &= ~0x2000u;
    }
}

VERIFY(0x0225BC58, updateFlags0225BC58);
