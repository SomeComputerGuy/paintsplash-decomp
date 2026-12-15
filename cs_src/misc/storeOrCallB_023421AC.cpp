#include "paintsplash.h"

struct Cell023421AC {
    be<u32> mValue;
};

struct Target023421AC {
    u8 _opaque;
};

struct Self023421AC {
    u8 _pad0x4[0x4];
    gptr<Target023421AC> mTarget0x4;
};

PAINTSPLASH_OFFSET(Self023421AC, mTarget0x4, 0x4);

static u32 storeOrCallB_023421AC(Self023421AC* self, u32 flag, Cell023421AC* cell, u32 value)
{
    PAINTSPLASH_FUNC(0x023421AC, u32, self, flag, cell, value);
    if (flag == 0) {
        return gabi::call<u32>(0x0234204C, self, STR(0x100391E7u), static_cast<u32>(cell->mValue), value);
    }
    Target023421AC* target = self->mTarget0x4;
    if (target != nullptr) {
        return gabi::call<u32>(0x02748F40, target, STR(0x100391E7u), cell, value);
    }
    cell->mValue = value;
    return 0;
}

VERIFY(0x023421AC, storeOrCallB_023421AC);
