#include "paintsplash.h"

struct Field50Getter02203570 {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
};

PAINTSPLASH_OFFSET(Field50Getter02203570, mField0x50, 0x50);

static u32 getField0x50_02203570(Field50Getter02203570* self)
{
    PAINTSPLASH_FUNC(0x02203570, u32, self);
    Field50Getter02203570* result = gabi::call<Field50Getter02203570*>(0x0220330C, self);
    return result->mField0x50;
}

VERIFY(0x02203570, getField0x50_02203570);
