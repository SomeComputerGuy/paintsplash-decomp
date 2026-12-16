#include "paintsplash.h"

struct FloatFieldObject024F5F28 {
    be<f32> mValue;
};

struct MarkedObject024F5F28 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct GlobalObjectSlot024F5F28 {
    gptr<FloatFieldObject024F5F28> mObject;
};

PAINTSPLASH_OFFSET(FloatFieldObject024F5F28, mValue, 0);
PAINTSPLASH_OFFSET(MarkedObject024F5F28, mField0x14, 0x14);
PAINTSPLASH_OFFSET(GlobalObjectSlot024F5F28, mObject, 0);

static GlobalObjectSlot024F5F28* const kObjectSlot024F5F28 = gabi::at<GlobalObjectSlot024F5F28>(0x100B5F3Cu);

static void addFloatField_024F5F28(u32 self, FloatFieldObject024F5F28* object, u32 value, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x024F5F28, void, self, object, value, first, second, third);
    gabi::call<void>(0x02136A4C, self, value, first, third);
    object->mValue = gabi::fadds_ppc(object->mValue.get(), second);
    u32 marked = gabi::call<u32>(0x0211CF98, kObjectSlot024F5F28->mObject.get());
    gabi::at<MarkedObject024F5F28>(marked)->mField0x14 = 1;
}

VERIFY(0x024F5F28, addFloatField_024F5F28);
