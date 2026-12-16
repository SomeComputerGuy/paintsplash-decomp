#include "paintsplash.h"

struct Obj021F6C04 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u8> mField0x8;
    be<u8> mField0x9;
    be<u8> mField0xA;
};

PAINTSPLASH_OFFSET(Obj021F6C04, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj021F6C04, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj021F6C04, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Obj021F6C04, mField0x9, 0x9);
PAINTSPLASH_OFFSET(Obj021F6C04, mField0xA, 0xA);

static Obj021F6C04* allocOrInit_021F6C04(Obj021F6C04* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x021F6C04, Obj021F6C04*, self, first, second);
    Obj021F6C04* obj = self;
    if (obj == nullptr) {
        obj = gabi::call<Obj021F6C04*>(0x02413DAC, 0xC);
        if (obj == nullptr) {
            return nullptr;
        }
    }
    u32 value = first;
    obj->mField0x0 = value;
    value = second;
    obj->mField0x4 = value;
    value = 0;
    obj->mField0x8 = static_cast<u8>(value);
    obj->mField0xA = obj->mField0x8;
    obj->mField0x9 = obj->mField0xA;
    return obj;
}

VERIFY(0x021F6C04, allocOrInit_021F6C04);
