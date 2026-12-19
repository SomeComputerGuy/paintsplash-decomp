#include "paintsplash.h"
#include "g_globals.h"

struct PointPair02131C90 {
    be<f32> mFirst0x0;
    u8 _pad0x4[4];
    be<f32> mSecond0x8;
};

PAINTSPLASH_OFFSET(PointPair02131C90, mFirst0x0, 0);
PAINTSPLASH_OFFSET(PointPair02131C90, mSecond0x8, 8);

static u32 findClosestPointIndex_02131C90(f32 first, f32 unused, f32 second)
{
    PAINTSPLASH_FUNC(0x02131C90, u32, first, unused, second);
    (void)unused;
    f32 bestValue = g_100179DC.get();
    gabi::Local<PointPair02131C90> point;
    u32 bestIndex = 0x10u;
    u32 remaining = 0x18u;
    u32 index = 0x10u;
    do {
        gabi::call<void>(0x02131C64u, point.get(), index);
        f32 distance = gabi::call<f32>(0x024137DCu, first, second, point->mFirst0x0.get(), point->mSecond0x8.get());
        if (distance < bestValue) {
            bestValue = distance;
            bestIndex = index;
        }
        remaining--;
        index++;
    } while (remaining != 0u);
    return bestIndex;
}

VERIFY(0x02131C90, findClosestPointIndex_02131C90);
