#include "paintsplash.h"

struct ListNode025C0624 {
    u8 _pad0x24[0x24];
    gptr<ListNode025C0624> mNext0x24;
};

struct ListHolder025C0624 {
    gptr<ListNode025C0624> mFirst0x0;
};

struct Object025C0624 {
    u8 _pad0x25C[0x25C];
    gptr<ListHolder025C0624> mList0x25C;
};

PAINTSPLASH_OFFSET(ListNode025C0624, mNext0x24, 0x24);
PAINTSPLASH_OFFSET(ListHolder025C0624, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(Object025C0624, mList0x25C, 0x25C);

static u32 walkLinkedListAndProcess_025C0624(Object025C0624* self, u32 value)
{
    PAINTSPLASH_FUNC(0x025C0624, u32, self, value);
    ListNode025C0624* node = self->mList0x25C->mFirst0x0;
    u32 result = gabi::ea(self);
    while (node) {
        u32 converted = gabi::call<u32>(0x02414A40, value);
        result = gabi::call<u32>(0x025D3DA8, node, converted);
        node = node->mNext0x24;
    }
    return result;
}

VERIFY(0x025C0624, walkLinkedListAndProcess_025C0624);
