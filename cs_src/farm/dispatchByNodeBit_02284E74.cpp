#include "paintsplash.h"
#include "g_globals.h"

struct Node02284E74 {
    u8 _pad0x00[0x18];
    be<u32> mField0x18;
    u8 _pad0x1C[0x0C];
    be<u32> mField0x28;
};

struct Value02284E74 {
    u8 _opaque;
};

struct Arg02284E74 {
    u8 _pad0x00[0x04];
    be<s32> mValue0x04;
};

PAINTSPLASH_OFFSET(Node02284E74, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Node02284E74, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Arg02284E74, mValue0x04, 0x04);

static void dispatchByNodeBit02284E74(Value02284E74* self, Value02284E74* second, Value02284E74* third, Arg02284E74* fourth, Value02284E74* fifth)
{
    PAINTSPLASH_FUNC(0x02284E74, void, self, second, third, fourth, fifth);
    Node02284E74* node = gabi::call<Node02284E74*>(0x0225B5D8, second);
    if (((node->mField0x18.get() >> 7) & 1u) == 0u) {
        if (fourth->mValue0x04.get() == 7) {
            gabi::call<void>(0x02284D30, self, second, third, fourth, fifth);
            return;
        }
        Node02284E74* other = gabi::call<Node02284E74*>(0x0225B5D8, third);
        if (((other->mField0x28.get() >> 13) & 1u) != 0u) {
            return;
        }
    }
    Value02284E74* lookedUp = gabi::call<Value02284E74*>(0x02265368, third);
    gabi::call<void>(0x02284CF8, gabi::at<Value02284E74>(g_100B4974.get()), lookedUp, second, third, fourth, fifth);
}

VERIFY(0x02284E74, dispatchByNodeBit02284E74);
