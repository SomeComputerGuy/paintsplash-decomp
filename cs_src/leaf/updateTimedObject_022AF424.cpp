#include "paintsplash.h"
#include "g_globals.h"

struct TimedObj022AF424 {
    u8 _pad0x74[0x74];
    be<u32> mField0x74;
    be<u32> mKind0x78;
    u8 _pad0x8[4];
    be<f32> mFloat0x80;
    u8 _pad0x4[4];
    be<f32> mFloat0x88;
    be<f32> mFloat0x8C;
    be<f32> mFloat0x90;
    be<f32> mFloat0x94;
    be<u32> mCount0x98;
    be<f32> mFloat0x9C;
    be<f32> mFloat0xA0;
};

struct FloatAt0Obj {
    be<f32> mFloat0x0;
};

struct FloatAt8Obj {
    u8 _pad0x8[8];
    be<f32> mFloat0x8;
};

PAINTSPLASH_OFFSET(FloatAt8Obj, mFloat0x8, 8);

PAINTSPLASH_OFFSET(TimedObj022AF424, mField0x74, 0x74);
PAINTSPLASH_OFFSET(TimedObj022AF424, mKind0x78, 0x78);
PAINTSPLASH_OFFSET(TimedObj022AF424, mFloat0x80, 0x80);
PAINTSPLASH_OFFSET(TimedObj022AF424, mFloat0x88, 0x88);
PAINTSPLASH_OFFSET(TimedObj022AF424, mFloat0x8C, 0x8C);
PAINTSPLASH_OFFSET(TimedObj022AF424, mFloat0x90, 0x90);
PAINTSPLASH_OFFSET(TimedObj022AF424, mFloat0x94, 0x94);
PAINTSPLASH_OFFSET(TimedObj022AF424, mCount0x98, 0x98);
PAINTSPLASH_OFFSET(TimedObj022AF424, mFloat0x9C, 0x9C);
PAINTSPLASH_OFFSET(TimedObj022AF424, mFloat0xA0, 0xA0);

static void updateTimedObject_022AF424(TimedObj022AF424* self)
{
    PAINTSPLASH_FUNC(0x022AF424, void, self);
    u32 kind = self->mKind0x78;
    if (kind == 1u) {
        u32 count = ((void)kind, self->mCount0x98 - 1u);
        f32 value = (self->mCount0x98 = count, (f32)(s32)count), threshold = g_1002DFD8.get();
        if (!(value > threshold)) {
            gabi::call<void>(0x022AF3C8, self);
        }
        return;
    }
    if (kind != 2u) return;
    u32 firstAddr = gabi::call<u32>(0x022AD900, self), secondAddr = gabi::call<u32>(0x022AEC64, self);
    f32 sum = ((void)firstAddr, gabi::fadds_ppc(self->mFloat0x9C, self->mFloat0xA0)), other = 0.0f;
    self->mFloat0x9C = sum, other = gabi::at<FloatAt0Obj>(secondAddr)->mFloat0x0;
    if (sum < other) {
        f32 base = self->mFloat0x80, firstVal = gabi::at<FloatAt0Obj>(firstAddr)->mFloat0x0, mid = self->mFloat0x88, result1 = gabi::fmadds(firstVal, sum, base), sumNow = self->mFloat0x9C, secondVal = 0.0f, result2 = 0.0f;
        self->mFloat0x8C = result1, secondVal = gabi::at<FloatAt8Obj>(firstAddr)->mFloat0x8, result2 = gabi::fmadds(secondVal, sumNow, mid), self->mFloat0x94 = result2;
        gabi::call<void>(0x02286E44, (u32)self->mField0x74, result1, self->mFloat0x90.get(), result2);
    } else {
        gabi::call<void>(0x022AF2C0, self);
    }
}

VERIFY(0x022AF424, updateTimedObject_022AF424);
