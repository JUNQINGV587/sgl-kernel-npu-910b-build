#ifndef HEADER_ACLRTLAUNCH_CACHE_LOC_ASSIGN_H
#define HEADER_ACLRTLAUNCH_CACHE_LOC_ASSIGN_H
#include "acl/acl_base.h"

#ifndef ACLRT_LAUNCH_KERNEL
#define ACLRT_LAUNCH_KERNEL(kernel_func) aclrtlaunch_##kernel_func
#endif

extern "C" uint32_t aclrtlaunch_cache_loc_assign(uint32_t numBlocks, aclrtStream stream, void* reqPoolIndices, void* tokenPool, void* startOffset, void* endOffset, void* outCacheLoc, void* tilingGM, uint32_t assignMode);
#endif
