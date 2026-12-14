#include "paintsplash.h"

struct Inner0259DBCC {
    u8 _pad0x28[0x28];
    be<f32> mField0x28;
};

struct FieldHolder0259DBCC {
    u8 _pad0x4[0x4];
    gptr<Inner0259DBCC> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259DBCC, mField0x28, 0x28);
PAINTSPLASH_OFFSET(FieldHolder0259DBCC, mField0x4, 0x4);

static void setNestedFloat0x28_0259DBCC(FieldHolder0259DBCC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0259DBCC, void, self, value);
    self->mField0x4->mField0x28 = value;
}

VERIFY(0x0259DBCC, setNestedFloat0x28_0259DBCC);
