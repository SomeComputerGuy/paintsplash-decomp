#include "paintsplash.h"

struct TrackedNode02414B34 {
    be<u8> mId;
    be<u8> mState;
    u8 _pad0x2[2];
    be<u32> mHandler;
};

PAINTSPLASH_OFFSET(TrackedNode02414B34, mState, 1);
PAINTSPLASH_OFFSET(TrackedNode02414B34, mHandler, 4);
PAINTSPLASH_SIZE(TrackedNode02414B34, 8);

static u32 resetTrackedNode_02414B34(TrackedNode02414B34* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02414B34, u32, self, flags);
    if (self == nullptr) return 0u;
    u8 state = self->mState.get(), id = self->mId.get(); be<u32>* handler = &self->mHandler;
    *handler = 0x10043D94u;
    if (state != 0u) {
        gabi::store<u32>(0x10130744u + ((u32)id << 2), 0u);
    }
    self->mState = 0u;
    if ((flags & 1u) != 0u) return gabi::call<u32>(0x0241406Cu, self, flags);
    return gabi::ea(self);
}

VERIFY(0x02414B34, resetTrackedNode_02414B34);
