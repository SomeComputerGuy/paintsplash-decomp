#include "paintsplash.h"

struct Vec3Out02504EF4 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

struct Vec3Source02504EF4 {
    u8 _pad0x6C[0x6C];
    be<f32> mValues[3];
};

struct IndexedNode02504EF4 {
    u8 _pad0x180[0x180];
    be<u32> mTable;
    u8 _pad0x19C[0x19C - 0x184];
    be<u32> mIndex;
};

PAINTSPLASH_OFFSET(Vec3Source02504EF4, mValues, 0x6C);
PAINTSPLASH_OFFSET(IndexedNode02504EF4, mTable, 0x180);
PAINTSPLASH_OFFSET(IndexedNode02504EF4, mIndex, 0x19C);

static void copyVec3FromSelectedObject_02504EF4(Vec3Out02504EF4* out)
{
    PAINTSPLASH_FUNC(0x02504EF4, void, out);
    u32 level1 = *gabi::at<be<u32>>(0x100B5EECu);
    u32 level2 = gabi::load<u32>(level1 + 0x188u);
    u32 level3 = gabi::load<u32>(level2 + 4u);
    u32 level4 = gabi::load<u32>(level3 + 0x1BCu);
    s32 flag = (s32)gabi::load<u32>(level4);
    Vec3Source02504EF4* source;
    if (flag == 0) {
        source = gabi::at<Vec3Source02504EF4>(gabi::load<u32>(level3 + 0x164u));
    } else {
        IndexedNode02504EF4* node = gabi::at<IndexedNode02504EF4>(gabi::load<u32>(level4));
        u32 entry = gabi::load<u32>(node->mTable.get() + ((node->mIndex << 2) & 0xFFFFFFFCu));
        source = gabi::at<Vec3Source02504EF4>(gabi::load<u32>(entry + 0x164u));
    }
    f32 first = source->mValues[0], second = source->mValues[1], third = source->mValues[2];
    out->mY = second, out->mX = first, out->mZ = third;
}

VERIFY(0x02504EF4, copyVec3FromSelectedObject_02504EF4);
