#include "paintsplash.h"

struct VecFieldsaddField0x8AndStore {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    u8 _pad0x1C[0x1C - 0x10 - 4];
    be<f32> mField0x1C;
    u8 _pad0x2C[0x2C - 0x1C - 4];
    be<f32> mField0x2C;
    u8 _pad0x3C[0x3C - 0x2C - 4];
    be<f32> mField0x3C;
};

PAINTSPLASH_OFFSET(VecFieldsaddField0x8AndStore, mField0x4, 0x4);
PAINTSPLASH_OFFSET(VecFieldsaddField0x8AndStore, mField0x8, 0x8);
PAINTSPLASH_OFFSET(VecFieldsaddField0x8AndStore, mField0xC, 0xC);
PAINTSPLASH_OFFSET(VecFieldsaddField0x8AndStore, mField0x10, 0x10);
PAINTSPLASH_OFFSET(VecFieldsaddField0x8AndStore, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(VecFieldsaddField0x8AndStore, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(VecFieldsaddField0x8AndStore, mField0x3C, 0x3C);

static void addField0x8AndStore_02288FCC(u32 unused, VecFieldsaddField0x8AndStore* vec, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x02288FCC, void, unused, vec, x, y, z);
    f32 sum = y + vec->mField0x8;
    vec->mField0x3C = z, vec->mField0x1C = x, vec->mField0x2C = sum, gabi::call<void>(0x02286CFC, vec, x, sum, z);
}

VERIFY(0x02288FCC, addField0x8AndStore_02288FCC);
