#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02613D1C);
PAINTSPLASH_OPAQUE(GlobalObject02613D1C);

struct HolderObject02613D1C {
    u8 _pad0xB4[0xB4];
    be<u32> mFunction0xB4;
};

PAINTSPLASH_OFFSET(HolderObject02613D1C, mFunction0xB4, 0xB4);

struct SubObject02613D1C {
    u8 _pad0x24[0x24];
    be<u32> mHolder0x24;
    u8 _pad0xFC[0xD4];
    be<f32> mFirst0xFC;
    be<f32> mSecond0x100;
    be<u32> mField0x104;
    be<u32> mState0x108;
    be<u32> mField0x10C;
    be<u32> mField0x110;
};

PAINTSPLASH_OFFSET(SubObject02613D1C, mHolder0x24, 0x24);
PAINTSPLASH_OFFSET(SubObject02613D1C, mFirst0xFC, 0xFC);
PAINTSPLASH_OFFSET(SubObject02613D1C, mSecond0x100, 0x100);
PAINTSPLASH_OFFSET(SubObject02613D1C, mField0x104, 0x104);
PAINTSPLASH_OFFSET(SubObject02613D1C, mState0x108, 0x108);
PAINTSPLASH_OFFSET(SubObject02613D1C, mField0x10C, 0x10C);
PAINTSPLASH_OFFSET(SubObject02613D1C, mField0x110, 0x110);

struct SelfObject02613D1C {
    u8 _pad0x64[0x64];
    be<u32> mSubObject0x64;
};

PAINTSPLASH_OFFSET(SelfObject02613D1C, mSubObject0x64, 0x64);

static void initializeSubObjectAndCallFunction_02613D1C(SelfObject02613D1C* self)
{
    PAINTSPLASH_FUNC(0x02613D1C, void, self);
    SubObject02613D1C* subObject = gabi::at<SubObject02613D1C>(self->mSubObject0x64.get());
    if ((s32)subObject->mState0x108 != 247) {
        f32 firstConstant = gabi::load<f32>(0x1008FABCu), secondConstant = gabi::load<f32>(0x1008F000u); u32 savedField = subObject->mField0x10C;
        subObject->mField0x104 = savedField; subObject->mSecond0x100 = firstConstant; subObject->mField0x110 = 11u; subObject->mFirst0xFC = secondConstant; subObject->mState0x108 = 247u;
    }
    GlobalObject02613D1C* global = gabi::at<GlobalObject02613D1C>(gabi::load<u32>(0x100B5EC8u));
    u32 found = gabi::call<u32>(0x02385674, global, 0x1008FE98u);
    if (gabi::load<u32>(gabi::ea(global) + 0x108u) == found) {
        SubObject02613D1C* currentSubObject = gabi::at<SubObject02613D1C>(self->mSubObject0x64.get());
        HolderObject02613D1C* holder = gabi::at<HolderObject02613D1C>(currentSubObject->mHolder0x24.get());
        gabi::call_ptr<void>(holder->mFunction0xB4, currentSubObject, 1u);
    }
}

VERIFY(0x02613D1C, initializeSubObjectAndCallFunction_02613D1C);
