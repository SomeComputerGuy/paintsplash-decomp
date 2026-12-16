#include "paintsplash.h"

struct ListNode024B24C0 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
    be<u32> mWords0x8[7];
    be<u32> mLastWord0x24;
    be<u32> mThird0x28;
    be<u8> mByte0x2C;
    u8 _pad0x2D[3];
    gptr<ListNode024B24C0> mNext0x30;
};

struct ListWords024B24C0 {
    be<u32> mWords[8];
};

PAINTSPLASH_OFFSET(ListNode024B24C0, mLastWord0x24, 0x24);
PAINTSPLASH_OFFSET(ListNode024B24C0, mThird0x28, 0x28);
PAINTSPLASH_OFFSET(ListNode024B24C0, mByte0x2C, 0x2C);
PAINTSPLASH_OFFSET(ListNode024B24C0, mNext0x30, 0x30);

static ListNode024B24C0* insertListNode_024B24C0(ListNode024B24C0* self, u32 first, u32 second, ListWords024B24C0* source, u32 third, u32 byteValue)
{
    PAINTSPLASH_FUNC(0x024B24C0, ListNode024B24C0*, self, first, second, source, third, byteValue);
    if (!self) {
        self = gabi::call<ListNode024B24C0*>(0x02413DAC, 0x34);
        if (!self) return self;
    }
    be<u8>* bytes = nullptr;
    if (gabi::ea(self) + 8 == 0) {
        u8* buffer = gabi::call<u8*>(0x02413DAC, 0x20);
        if (buffer) bytes = gabi::at<be<u8>>(gabi::ea(buffer));
    } else {
        bytes = gabi::at<be<u8>>(gabi::ea(self) + 8);
    }
    if (bytes) {
        for (u32 i = 0; i < 0x19; ++i) bytes[i] = 0; bytes[0x1C] = 0;
    }
    gptr<ListNode024B24C0>* link = gabi::at<gptr<ListNode024B24C0>>(0x100B33B8u);
    self->mNext0x30 = link->get();
    *link = self;
    self->mFirst0x0 = first, self->mSecond0x4 = second; for (u32 i = 0; i != 7; ++i) self->mWords0x8[i] = source->mWords[i]; u32 lastWord = source->mWords[7];
    self->mThird0x28 = third, self->mLastWord0x24 = lastWord, self->mByte0x2C = (u8)byteValue;
    return self;
}

VERIFY(0x024B24C0, insertListNode_024B24C0);
