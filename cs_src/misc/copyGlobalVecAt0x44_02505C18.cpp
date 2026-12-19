#include "paintsplash.h"
#include "g_globals.h"

struct Vec02505C18 { be<f32> mField0x0; be<f32> mField0x4; be<f32> mField0x8; };
struct VecBase02505C18 { u8 _pad0x44[0x44]; Vec02505C18 mVec; };
struct LevelC02505C18 { u8 _pad0x164[0x164]; gptr<VecBase02505C18> mField0x164; };
struct LevelB02505C18 { u8 _pad0x4[0x4]; gptr<LevelC02505C18> mField0x4; };
struct LevelA02505C18 { u8 _pad0x188[0x188]; gptr<LevelB02505C18> mField0x188; };
PAINTSPLASH_OFFSET(LevelA02505C18, mField0x188, 0x188); PAINTSPLASH_OFFSET(LevelC02505C18, mField0x164, 0x164); PAINTSPLASH_OFFSET(VecBase02505C18, mVec, 0x44);

static void copyGlobalVecAt0x44_02505C18(Vec02505C18* dst)
{
    PAINTSPLASH_FUNC(0x02505C18, void, dst);
    VecBase02505C18* base = gabi::at<LevelA02505C18>(g_100B5EEC.get())->mField0x188.get()->mField0x4.get()->mField0x164.get();
    const f32 first = base->mVec.mField0x0, second = base->mVec.mField0x4, third = base->mVec.mField0x8;
    dst->mField0x4 = second; dst->mField0x0 = first; dst->mField0x8 = third;
}

VERIFY(0x02505C18, copyGlobalVecAt0x44_02505C18);
