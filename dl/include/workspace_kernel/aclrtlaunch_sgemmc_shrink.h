#ifndef HEADER_ACLRTLAUNCH_SGEMMC_SHRINK_H
#define HEADER_ACLRTLAUNCH_SGEMMC_SHRINK_H
#include "acl/acl_base.h"

#ifndef ACLRT_LAUNCH_KERNEL
#define ACLRT_LAUNCH_KERNEL(kernel_func) aclrtlaunch_##kernel_func
#endif

extern "C" uint32_t aclrtlaunch_sgemmc_shrink(uint32_t numBlocks, aclrtStream stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* loraRanks, uint32_t loraRanksSize, void* loraScales, uint32_t loraScalesSize, void* y, uint32_t batchSize, uint32_t inputHiddenDim, uint32_t maxLoRARank, uint32_t slices, void* workspace, void* tiling);
#endif
