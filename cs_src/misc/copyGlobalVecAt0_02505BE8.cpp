#include "paintsplash.h"
#include "g_globals.h"

struct Vec02505BE8 { be<f32> mField0x0; be<f32> mField0x4; be<f32> mField0x8; };
struct LevelC02505BE8 { u8 _pad0x164[0x164]; gptr<Vec02505BE8> mField0x164; };
struct LevelB02505BE8 { u8 _pad0x4[0x4]; gptr<LevelC02505BE8> mField0x4; };
struct LevelA02505BE8 { u8 _pad0x188[0x188]; gptr<LevelB02505BE8> mField0x188; };
PAINTSPLASH_OFFSET(LevelA02505BE8, mField0x188, 0x188); PAINTSPLASH_OFFSET(LevelB02505BE8, mField0x4, 0x4); PAINTSPLASH_OFFSET(LevelC02505BE8, mField0x164, 0x164);

static void copyGlobalVecAt0_02505BE8(Vec02505BE8* dst)
{
    PAINTSPLASH_FUNC(0x02505BE8, void, dst);
    Vec02505BE8* vec = gabi::at<LevelA02505BE8>(g_100B5EEC.get())->mField0x188.get()->mField0x4.get()->mField0x164.get();
    const f32 first = vec->mField0x0, second = vec->mField0x4, third = vec->mField0x8;
    dst->mField0x4 = second; dst->mField0x0 = first; dst->mField0x8 = third;
}

VERIFY(0x02505BE8, copyGlobalVecAt0_02505BE8);
