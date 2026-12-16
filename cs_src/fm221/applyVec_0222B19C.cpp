#include "paintsplash.h"

struct Vec3Input0222B19C {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

struct Elem0222B19C {
    u8 _pad0x10[0x10];
    gptr<be<u8>> mField0x10;
    u8 _pad0xC[0xC];
    be<f32> mField0x20;
    be<f32> mField0x24;
    be<f32> mField0x28;
};

struct Self0222B19C {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

struct Holder0222B19C {
    u8 _pad0x68[0x68];
    gptr<Elem0222B19C> mField0x68;
};

PAINTSPLASH_OFFSET(Self0222B19C, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Elem0222B19C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Elem0222B19C, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Holder0222B19C, mField0x68, 0x68);

static void applyVec0222B19C(Self0222B19C* self, Vec3Input0222B19C* value)
{
    PAINTSPLASH_FUNC(0x0222B19C, void, self, value);
    u32 count = self->mField0x18.get(); u32 index = 0;
    if (index >= count) {
        return;
    }
    while (true) {
        Holder0222B19C* holder = gabi::call<Holder0222B19C*>(0x0222AED8, self, index);
        if (holder != nullptr) {
            Elem0222B19C* elem = holder->mField0x68; f32 x = value->mX.get(); f32 y = value->mY.get(); f32 z = value->mZ.get();
            if (!(elem->mField0x20.get() == x)) {
                be<u8>* flag = elem->mField0x10; elem->mField0x20 = x; *flag = 1;
            }
            if (!(elem->mField0x24.get() == y)) {
                be<u8>* flag = elem->mField0x10; elem->mField0x24 = y; *flag = 1;
            }
            if (!(elem->mField0x28.get() == z)) {
                be<u8>* flag = elem->mField0x10; elem->mField0x28 = z; *flag = 1;
            }
            count = self->mField0x18.get();
        }
        index++;
        if (index >= count) {
            break;
        }
    }
}

VERIFY(0x0222B19C, applyVec0222B19C);
