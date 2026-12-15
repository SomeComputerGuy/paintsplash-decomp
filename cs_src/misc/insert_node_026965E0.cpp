#include "paintsplash.h"
static u32 insertNode026965E0(u32 self, u32 iterator, u32 node)
{
    PAINTSPLASH_FUNC(0x026965E0, u32, self, iterator, node);
    u32 next = *gabi::at<be<u32>>(iterator);
    u32 previous = *gabi::at<be<u32>>(next + 4u);
    *gabi::at<be<u32>>(node) = next - (previous - previous);
    *gabi::at<be<u32>>(node + 4u) = previous - (next - *gabi::at<be<u32>>(node));
    *gabi::at<be<u32>>(next + 4u) = node - (previous - *gabi::at<be<u32>>(node + 4u));
    *gabi::at<be<u32>>(previous) = node - (node - *gabi::at<be<u32>>(next + 4u));
    *gabi::at<be<u32>>(self) = *gabi::at<be<u32>>(self) + 1 - (node - *gabi::at<be<u32>>(previous));
    return node;
}
VERIFY(0x026965E0, insertNode026965E0);
