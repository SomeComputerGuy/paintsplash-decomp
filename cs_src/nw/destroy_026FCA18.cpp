#include "paintsplash.h"

struct SequenceManager026FCA18 {
    u8 _pad0x1598[0x1598];
    gptr<void> mAllocation;
};

PAINTSPLASH_OFFSET(SequenceManager026FCA18, mAllocation, 0x1598);

struct AllocatorVtable026FCA18 {
    be<u32> mSlots[7];
    be<u32> mRelease;
};

PAINTSPLASH_OFFSET(AllocatorVtable026FCA18, mRelease, 0x1C);

static void destroy_026FCA18(SequenceManager026FCA18* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026FCA18, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x026EF640, self);
    void* allocator = *gabi::at<gptr<void>>(0x100CE5B4);
    if (allocator) {
        void* allocation = self->mAllocation;
        if (allocation) {
            AllocatorVtable026FCA18* table = *gabi::at<gptr<AllocatorVtable026FCA18>>(gabi::ea(allocator));
            gabi::call_ptr<void>((u32)table->mRelease, allocator, allocation);
            self->mAllocation = nullptr;
        }
    }
    gabi::call<void>(0x026D290C, gabi::at<void>(gabi::ea(self) + 0x38C));
    gabi::call<void>(0x026D694C, gabi::at<void>(gabi::ea(self) + 0x344), 0);
    gabi::call<void>(0x026D694C, gabi::at<void>(gabi::ea(self) + 0x308), 0);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026FCA18, destroy_026FCA18);
