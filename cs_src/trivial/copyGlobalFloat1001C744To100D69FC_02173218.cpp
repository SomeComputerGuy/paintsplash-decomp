#include "paintsplash.h"

static void copyGlobalFloat1001C744To100D69FC_02173218()
{
    PAINTSPLASH_FUNC(0x02173218, void);
    *gabi::at<be<f32>>(0x100D69FCu) = *gabi::at<be<f32>>(0x1001C744u);
}

VERIFY(0x02173218, copyGlobalFloat1001C744To100D69FC_02173218);
