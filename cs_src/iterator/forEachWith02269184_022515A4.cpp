#include "paintsplash.h"

struct Node022515A4 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};
struct ListHead022515A4 {
    be<u32> mField0x0;
};
struct Container022515A4 {
    u8 _pad0x28[0x28];
    ListHead022515A4 mList0x28;
};
PAINTSPLASH_OFFSET(Container022515A4, mList0x28, 0x28);
PAINTSPLASH_OFFSET(Node022515A4, mField0x4, 0x4);
static void forEachWith02269184_022515A4(Container022515A4* self)
{
    PAINTSPLASH_FUNC(0x022515A4, void, self);
    Node022515A4* node = gabi::call<Node022515A4*>(0x022504A0, &self->mList0x28);
    while (node != nullptr) {
        gabi::call<void>(0x02269184, node->mField0x4.get());
        node = gabi::call<Node022515A4*>(0x022504EC, &self->mList0x28, node);
    }
}
VERIFY(0x022515A4, forEachWith02269184_022515A4);
