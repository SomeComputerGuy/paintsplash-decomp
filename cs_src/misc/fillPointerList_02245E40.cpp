#include "paintsplash.h"

struct ListNode02245E40 {
    be<u32> mField0x00;
    be<u32> mField0x04;
};

struct PointerListStorage02245E40 {
    u8 _storage[0x100];
};

static void fillPointerList_02245E40(PointerListStorage02245E40* listPtr, s32 count)
{
    PAINTSPLASH_FUNC(0x02245E40, void, listPtr, count);
    u32 list = gabi::ea(listPtr);
    gabi::call<void>(0x02245CDC, list);
    if (count != 0) {
        s32 remaining = count;
        u32 slot = list;
        do {
            u32 object = gabi::call<u32>(0x02413DAC, 0x150u);
            if ((s32)object != 0) {
                object = gabi::call<u32>(0x022464C4, object);
            }
            u32 node = gabi::call<u32>(0x02413E40, 8u, 4u, 0x6C697665u);
            if ((s32)node != 0) {
                gabi::at<ListNode02245E40>(node)->mField0x00 = object, gabi::at<ListNode02245E40>(node)->mField0x04 = 0x10028D3Cu;
            }
            gabi::store<u32>(slot, node);
            slot += 4u; remaining--;
        } while (remaining != 0);
    }
    gabi::call<void>(0x02245D58, list);
}

VERIFY(0x02245E40, fillPointerList_02245E40);
