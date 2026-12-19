#include "paintsplash.h"
#include "g_globals.h"

struct SampleCursor026AB0F4 {
    be<f32> mStartFrame;
    be<f32> mEndFrame;
    be<u32> mIndex;
};

struct AnimationCurve026AB0F4 {
    u8 _pad0x2[0x2];
    be<u16> mKeyCount;
    u8 _pad0x4[0x18];
    be<s32> mFramesRelative;
};

PAINTSPLASH_OFFSET(AnimationCurve026AB0F4, mKeyCount, 0x2);
PAINTSPLASH_OFFSET(AnimationCurve026AB0F4, mFramesRelative, 0x1C);
PAINTSPLASH_OFFSET(SampleCursor026AB0F4, mIndex, 0x8);

static void locateByteInterval_026AB0F4(const AnimationCurve026AB0F4* self, SampleCursor026AB0F4* cursor, f32 frame)
{
    PAINTSPLASH_FUNC(0x026AB0F4, void, self, cursor, frame);
    u32 base = self->mFramesRelative == 0 ? 0u : gabi::ea(self) + 0x1Cu + u32(self->mFramesRelative);
    u32 search = psq_quant(frame, sizeof(f32), 0) + (base & 0u), last = u32(self->mKeyCount) - 1;
    auto byteAt = [&](u32 index) { return u32(gabi::load<u8>(base + index)) + (search & 0u); };
    if (byteAt(last) <= search) {
        u32 index = last & 0xFFFFu;
        f32 start = 0.0f;
        cursor->mIndex = index, start = f32(byteAt(index)), cursor->mStartFrame = start, cursor->mEndFrame = gabi::fadds_ppc(start, g_1009EC7C.get());
    } else {
        u32 index = cursor->mIndex;
        if (search < byteAt(index)) { do { --index; } while (search < byteAt(index)); }
        else { do { ++index; } while (byteAt(index) <= search); --index; }
        f32 start = 0.0f;
        cursor->mIndex = index, start = f32(byteAt(index)), cursor->mStartFrame = start, cursor->mEndFrame = f32(byteAt(index + 1));
    }
}

VERIFY(0x026AB0F4, locateByteInterval_026AB0F4);
