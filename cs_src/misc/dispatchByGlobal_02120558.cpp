#include "paintsplash.h"
#include "Class_02120590.h"

struct Global02120558 {
    be<u32> mValue;
};

static void dispatchByGlobal_02120558(Class_02120590* self)
{
    PAINTSPLASH_FUNC(0x02120558, void, self);
    if (self->field_0x9 == 0) {
        return;
    }
    u32 value = gabi::at<Global02120558>(0x100B34A4u)->mValue;
    if (value < 3u) {
        gabi::call<void>(0x02120394, self);
    } else if (value == 3u) {
        gabi::call<void>(0x02120054, self);
    } else if (value == 4u) {
        gabi::call<void>(0x0212019C, self);
    }
}

VERIFY(0x02120558, dispatchByGlobal_02120558);
