#include "paintsplash.h"
#include "g_globals.h"

struct Node020FCB4C {
    u8 _pad0x04[0x04];
    be<u32> mField0x04;
};

PAINTSPLASH_OFFSET(Node020FCB4C, mField0x04, 0x04);

static s32 popQueueNode_020FCB4C(void)
{
    PAINTSPLASH_FUNC(0x020FCB4C, s32);
    if ((s32)g_100B3340.get() == 0) {
        return 0;
    }
    gabi::call<void>(0xC0004650u, g_100B5F3C.get() + 0x18Cu);
    gabi::call<u32>(0xC0004680u);
    u32 defaultThread = gabi::call<u32>(0xC0004678u), currentThread = gabi::call<u32>(0xC0004670u);
    u32 xorValue = defaultThread ^ currentThread;
    u32 clz = xorValue != 0 ? (u32)__builtin_clz(xorValue) : 32u;
    u32 rotated = ((clz << 27) | (clz >> 5)) & 0x7FFFFFFu;
    u32 head = g_100B3340.get();
    if (rotated == 0) {
        u32 nodeAddr = gabi::load<u32>(head + 0x0Cu);
        if ((s32)nodeAddr != 0) {
            Node020FCB4C* node = gabi::at<Node020FCB4C>(nodeAddr);
            if ((s32)node->mField0x04 == 0) {
                gabi::call<void>(0x020FCAA4u, node, 2u);
                gabi::call_ptr<void>(g_100B3338.get(), node);
                gabi::store<u32>(g_100B3340.get() + 0x0Cu, 0u);
                gabi::call<void>(0xC0004658u, g_100B5F3C.get() + 0x18Cu);
                return 0;
            }
        }
        gabi::call<void>(0xC0004658u, g_100B5F3C.get() + 0x18Cu);
        return (s32)nodeAddr == 0 ? 0 : -2;
    }
    u32 nodeAddr = gabi::load<u32>(head + 0x08u);
    if ((s32)nodeAddr == 0) {
        gabi::call<void>(0xC0004658u, g_100B5F3C.get() + 0x18Cu);
        return 0;
    }
    Node020FCB4C* node = gabi::at<Node020FCB4C>(nodeAddr);
    if ((s32)node->mField0x04 != 0) {
        gabi::call<void>(0xC0004658u, g_100B5F3C.get() + 0x18Cu);
        return -2;
    }
    gabi::call<void>(0x020FCAA4u, node, 2u);
    gabi::call_ptr<void>(g_100B3338.get(), node);
    gabi::store<u32>(g_100B3340.get() + 0x08u, 0u);
    gabi::call<void>(0xC0004658u, g_100B5F3C.get() + 0x18Cu);
    return 0;
}

VERIFY(0x020FCB4C, popQueueNode_020FCB4C);
