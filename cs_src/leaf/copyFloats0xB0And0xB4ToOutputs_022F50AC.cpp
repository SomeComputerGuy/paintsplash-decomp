#include "paintsplash.h"

struct InnerObject022F50AC {
    u8 _pad0xB0[0xB0];
    be<f32> mField0xB0;
    be<f32> mField0xB4;
};

PAINTSPLASH_OFFSET(InnerObject022F50AC, mField0xB0, 0xB0);
PAINTSPLASH_OFFSET(InnerObject022F50AC, mField0xB4, 0xB4);

struct Object022F50AC {
    u8 _pad0x28[0x28];
    gptr<InnerObject022F50AC> mObject0x28;
};

PAINTSPLASH_OFFSET(Object022F50AC, mObject0x28, 0x28);

static void copyFloats0xB0And0xB4ToOutputs_022F50AC(Object022F50AC* self, u32 firstOutput, u32 secondOutput)
{
    PAINTSPLASH_FUNC(0x022F50AC, void, self, firstOutput, secondOutput);
    InnerObject022F50AC* innerObject = self->mObject0x28;
    if (innerObject == nullptr) return;
    gabi::store<f32>(firstOutput, innerObject->mField0xB0);
    gabi::store<f32>(secondOutput, innerObject->mField0xB4);
}

VERIFY(0x022F50AC, copyFloats0xB0And0xB4ToOutputs_022F50AC);
