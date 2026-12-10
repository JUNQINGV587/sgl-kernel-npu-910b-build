#ifndef HEADER_ACLRTLAUNCH_SGEMMC_EXPAND_H
#define HEADER_ACLRTLAUNCH_SGEMMC_EXPAND_H
#include "acl/acl_base.h"

#ifndef ACLRT_LAUNCH_KERNEL
#define ACLRT_LAUNCH_KERNEL(kernel_func) aclrtlaunch_##kernel_func
#endif

extern "C" uint32_t aclrtlaunch_sgemmc_expand(uint32_t numBlocks, aclrtStream stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* loraRanks, uint32_t loraRanksSize, void* sliceOffsets, uint32_t sliceOffsetsSize, void* yIn, void* yOut, uint32_t batchSize, uint32_t maxLoRARank, uint32_t outputFullDim, void* workspace, void* tiling);
#endif
