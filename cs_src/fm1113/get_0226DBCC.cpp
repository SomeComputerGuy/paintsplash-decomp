#include "paintsplash.h"

struct Obj0226DBCC {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    u8 _pad0x0C[0x08];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Obj0226DBCC, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Obj0226DBCC, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Obj0226DBCC, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Obj0226DBCC, mField0x14, 0x14);

static u32 get0226DBCC(Obj0226DBCC* self)
{
    PAINTSPLASH_FUNC(0x0226DBCC, u32, self);
    Obj0226DBCC* inner = gabi::call<Obj0226DBCC*>(0x02414A40, self);
    if (inner == nullptr) {
        return 0u;
    }
    inner = gabi::call<Obj0226DBCC*>(0x02414A40, self);
    if (inner->mField0x14 != (u32)self->mField0x08) {
        return 0u;
    }
    inner = gabi::call<Obj0226DBCC*>(0x02414A40, self);
    return inner->mField0x04;
}

VERIFY(0x0226DBCC, get0226DBCC);
