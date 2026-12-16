#include "paintsplash.h"

struct CreatedObject025C7D5C {
    be<u32> mField0x00;
    u8 _pad0x04[0x3C];
    be<u32> mField0x40;
    be<u8> mField0x44;
    u8 _pad0x45[0x03];
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(CreatedObject025C7D5C, mField0x40, 0x40);
PAINTSPLASH_OFFSET(CreatedObject025C7D5C, mField0x44, 0x44);
PAINTSPLASH_OFFSET(CreatedObject025C7D5C, mField0x48, 0x48);

static CreatedObject025C7D5C* createOrInitObject_025C7D5C(CreatedObject025C7D5C* object, u32 value)
{
    PAINTSPLASH_FUNC(0x025C7D5C, CreatedObject025C7D5C*, object, value);
    if (object == nullptr) {
        object = gabi::call<CreatedObject025C7D5C*>(0x02413DAC, 0x4Cu);
        if (object == nullptr) return object;
    }
    object->mField0x00 = value;
    object->mField0x48 = 0x1008802Cu + object->mField0x00 - value;
    gabi::call<void>(0x026EBEDC, gabi::at<u8>(gabi::ea(object) + 4u));
    object->mField0x40 = object->mField0x44 - object->mField0x44;
    object->mField0x44 = object->mField0x40;
    return object;
}

VERIFY(0x025C7D5C, createOrInitObject_025C7D5C);
