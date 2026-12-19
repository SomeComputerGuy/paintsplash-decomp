#include "paintsplash.h"
#include "Class_0225BC58.h"
#include "g_globals.h"

static void updateFlags0225BC58(Class_0225BC58* object, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x0225BC58, void, object, first, second, third);
    f32 temp = first;
    object->mFirst0x358 = temp;
    temp = second;
    object->mSecond0x35C = temp;
    temp = third;
    object->mThird0x360 = temp;
    if (object->field_0x898 != 0) {
        gabi::call<void>(0x02286D1C, object->field_0x898.get(), object->field_0x37C.get(), object);
    }
    f32 product = first * second;
    if (product == g_1002A628.get()) {
        object->mFlags0x520 |= 0x2000u;
    } else {
        object->mFlags0x520 &= ~0x2000u;
    }
}

VERIFY(0x0225BC58, updateFlags0225BC58);
