#include "paintsplash.h"

struct SampleCursor026AAE8C {
    be<f32> mStartFrame;
    be<f32> mEndFrame;
    be<u32> mIndex;
};

struct AnimationCurve026AAE8C {
    be<u16> mFlags;
    be<u16> mKeyCount;
    u8 _pad0x04[0x18];
    be<u32> mFramesRelative;
};

PAINTSPLASH_OFFSET(SampleCursor026AAE8C, mIndex, 0x08);
PAINTSPLASH_OFFSET(AnimationCurve026AAE8C, mKeyCount, 0x02);
PAINTSPLASH_OFFSET(AnimationCurve026AAE8C, mFramesRelative, 0x1C);

static f32 frameTimeAt026AAE8C(u32 base, u32 index)
{
    return gabi::load<f32>(base + (index << 2));
}

static void locateFloatInterval026AAE8C(const AnimationCurve026AAE8C* self, SampleCursor026AAE8C* cursor, f32 frame)
{
    PAINTSPLASH_FUNC(0x026AAE8C, void, self, cursor, frame);
    u32 relative = self->mFramesRelative;
    u32 base = relative != 0 ? gabi::ea(self) + 0x1C + relative : 0, last = (u32)self->mKeyCount - 1;
    f32 lastFrame = frameTimeAt026AAE8C(base, last);
    if (!(frame < lastFrame)) {
        last = (u32)(u16)last;
        f32 start = 0.0f;
        cursor->mIndex = last, start = frameTimeAt026AAE8C(base, last), cursor->mStartFrame = start, cursor->mEndFrame = gabi::fadds_ppc(start, 1.0f);
        return;
    }
    u32 index = cursor->mIndex;
    if (frame < frameTimeAt026AAE8C(base, index)) {
        do {
            --index;
        } while (frame < frameTimeAt026AAE8C(base, index));
    } else {
        do {
            ++index;
        } while (!(frameTimeAt026AAE8C(base, index) > frame));
        --index;
    }
    cursor->mIndex = index, cursor->mStartFrame = frameTimeAt026AAE8C(base, index), cursor->mEndFrame = frameTimeAt026AAE8C(base, index + 1);
}

VERIFY(0x026AAE8C, locateFloatInterval026AAE8C);
