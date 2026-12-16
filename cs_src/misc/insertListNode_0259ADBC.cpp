#include "paintsplash.h"

struct ListNode0259ADBC {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
    be<u32> mWords0x8[7];
    be<u32> mLastWord0x24;
    be<u32> mThird0x28;
    be<u8> mByte0x2C;
    u8 _pad0x2D[3];
    gptr<ListNode0259ADBC> mNext0x30;
};

struct ListWords0259ADBC {
    be<u32> mWords[8];
};

PAINTSPLASH_OFFSET(ListNode0259ADBC, mLastWord0x24, 0x24);
PAINTSPLASH_OFFSET(ListNode0259ADBC, mThird0x28, 0x28);
PAINTSPLASH_OFFSET(ListNode0259ADBC, mByte0x2C, 0x2C);
PAINTSPLASH_OFFSET(ListNode0259ADBC, mNext0x30, 0x30);

static ListNode0259ADBC* insertListNode_0259ADBC(ListNode0259ADBC* self, u32 first, u32 second, ListWords0259ADBC* source, u32 third, u32 byteValue)
{
    PAINTSPLASH_FUNC(0x0259ADBC, ListNode0259ADBC*, self, first, second, source, third, byteValue);
    if (!self) {
        self = gabi::call<ListNode0259ADBC*>(0x02413DAC, 0x34);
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
    gptr<ListNode0259ADBC>* link = gabi::at<gptr<ListNode0259ADBC>>(0x100B33B8u);
    self->mNext0x30 = link->get();
    *link = self;
    self->mFirst0x0 = first, self->mSecond0x4 = second; for (u32 i = 0; i != 7; ++i) self->mWords0x8[i] = source->mWords[i]; u32 lastWord = source->mWords[7];
    self->mThird0x28 = third, self->mLastWord0x24 = lastWord, self->mByte0x2C = (u8)byteValue;
    return self;
}

VERIFY(0x0259ADBC, insertListNode_0259ADBC);
