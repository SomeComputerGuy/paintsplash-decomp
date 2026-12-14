#include "paintsplash.h"

static f32 getGlobalFloat100378FC_02325AB4()
{
    PAINTSPLASH_FUNC(0x02325AB4, f32);
    return *gabi::at<be<f32>>(0x100378FCu);
}

VERIFY(0x02325AB4, getGlobalFloat100378FC_02325AB4);
