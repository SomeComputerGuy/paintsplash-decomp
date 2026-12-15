#include "paintsplash.h"

struct Object20_023E965C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
};

struct ObjectQueue_023E965C {
    be<u32> mField0x0;
    be<u32> mEntries0x4;
    be<u32> mField0x8;
    be<u32> mCount0xC;
};

PAINTSPLASH_OFFSET(Object20_023E965C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object20_023E965C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object20_023E965C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object20_023E965C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object20_023E965C, mField0x10, 0x10);
PAINTSPLASH_SIZE(Object20_023E965C, 0x14);
PAINTSPLASH_OFFSET(ObjectQueue_023E965C, mEntries0x4, 0x4);
PAINTSPLASH_OFFSET(ObjectQueue_023E965C, mCount0xC, 0xC);
PAINTSPLASH_SIZE(ObjectQueue_023E965C, 0x10);

static u32 initObject20_023E965C(Object20_023E965C* object, u32 argumentR4, ObjectQueue_023E965C* queue, u32 argumentR6, f32 floatR1, f32 floatR2)
{
    PAINTSPLASH_FUNC(0x023E965C, u32, object, argumentR4, queue, argumentR6, floatR1, floatR2);
    if (object == nullptr) {
        object = gabi::at<Object20_023E965C>(gabi::call<u32>(0x02413DAC, 0x14u));
        if (object == nullptr) {
            return 0;
        }
    }
    u32 index = 0;
    object->mField0xC = floatR1, object->mField0x10 = floatR2, object->mField0x4 = 0x100411F8u, object->mField0x8 = argumentR4, object->mField0x0 = argumentR6, index = queue->mCount0xC, queue->mCount0xC = index + 1, gabi::store<u32>(queue->mEntries0x4 + (((index << 2) | (index >> 30)) & 0xFFFFFFFCu), gabi::ea(object));
    return gabi::ea(object);
}

VERIFY(0x023E965C, initObject20_023E965C);
