#include "paintsplash.h"

struct Cell02342174 {
    be<u32> mValue;
};

struct Target02342174 {
    u8 _opaque;
};

struct Self02342174 {
    u8 _pad0x4[0x4];
    gptr<Target02342174> mTarget0x4;
};

PAINTSPLASH_OFFSET(Self02342174, mTarget0x4, 0x4);

static u32 storeOrCallA_02342174(Self02342174* self, u32 flag, Cell02342174* cell, u32 value)
{
    PAINTSPLASH_FUNC(0x02342174, u32, self, flag, cell, value);
    if (flag == 0) {
        return gabi::call<u32>(0x0234204C, self, STR(0x100391E4u), static_cast<u32>(cell->mValue), value);
    }
    Target02342174* target = self->mTarget0x4;
    if (target != nullptr) {
        return gabi::call<u32>(0x02748F40, target, STR(0x100391E4u), cell, value);
    }
    cell->mValue = value;
    return 0;
}

VERIFY(0x02342174, storeOrCallA_02342174);
