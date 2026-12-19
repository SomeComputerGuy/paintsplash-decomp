#include "paintsplash.h"
#include "Class_02124E94.h"

static void setFloatFields_02127434(Class_02124E94* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02127434, void, self, value);
    f32 constValue = *gabi::at<be<f32>>(0x10016B70); self->mNegatedFloat0x100 = value; self->mGlobalFloat0x108 = constValue;
}

VERIFY(0x02127434, setFloatFields_02127434);
