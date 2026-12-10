#ifndef HEADER_ACLRTLAUNCH_LIGHTNING_INDEXER_H
#define HEADER_ACLRTLAUNCH_LIGHTNING_INDEXER_H
#include "acl/acl_base.h"

#ifndef ACLRT_LAUNCH_KERNEL
#define ACLRT_LAUNCH_KERNEL(kernel_func) aclrtlaunch_##kernel_func
#endif

extern "C" uint32_t aclrtlaunch_lightning_indexer(uint32_t numBlocks, aclrtStream stream, void* query, void* key, void* weights, void* actualSeqLengthsQ, void* actualSeqLengths, void* blocktable, void* sparseIndices, void* workspace, void* tiling);
#endif
