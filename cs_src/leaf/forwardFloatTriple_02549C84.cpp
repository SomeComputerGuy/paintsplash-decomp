#include "paintsplash.h"

struct FloatTriple02549C84 {
    be<f32> mValue0x00;
    be<f32> mValue0x04;
    be<f32> mValue0x08;
};

static void forwardFloatTriple_02549C84(u32 arg0, u32 arg1, u32 arg2, FloatTriple02549C84* values, u32 arg4, u32 arg5, u32 arg6, u32 arg7, f32 firstFloat, f32 secondFloat)
{
    PAINTSPLASH_FUNC(0x02549C84, void, arg0, arg1, arg2, values, arg4, arg5, arg6, arg7, firstFloat, secondFloat);
    gabi::tail_ptr<void>(0x02549984u, arg0, arg1, arg2, arg4, arg5, arg6, arg7, (f32)values->mValue0x00, (f32)values->mValue0x04, (f32)values->mValue0x08, firstFloat, secondFloat);
}

VERIFY(0x02549C84, forwardFloatTriple_02549C84);
