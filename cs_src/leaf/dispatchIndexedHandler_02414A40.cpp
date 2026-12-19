#include "paintsplash.h"
#include "Class_02414A40.h"

struct DispatchInner02414A40 {
    u8 _pad0x14[0x14];
    be<u32> mFunction0x14;
};

struct DispatchTarget02414A40 {
    u8 _pad0x4[0x4];
    gptr<DispatchInner02414A40> mInner0x4;
};

PAINTSPLASH_OFFSET(DispatchInner02414A40, mFunction0x14, 0x14);
PAINTSPLASH_OFFSET(DispatchTarget02414A40, mInner0x4, 0x4);

static u32 dispatchIndexedHandler_02414A40(Class_02414A40* self)
{
    PAINTSPLASH_FUNC(0x02414A40, u32, self);
    DispatchTarget02414A40* target = gabi::at<DispatchTarget02414A40>(gabi::load<u32>(0x10130744u + ((u32)self->field_0x4 << 2 & 0x3FCu)));
    return gabi::tail_ptr<u32>(target->mInner0x4->mFunction0x14, target, self);
}

VERIFY(0x02414A40, dispatchIndexedHandler_02414A40);
