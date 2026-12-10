#!/bin/bash
set -euo pipefail
cd /tmp
rm -rf src
git clone --depth 1 --branch 2026.11.0.post8 https://github.com/sgl-project/sgl-kernel-npu.git src
cd src
git submodule update --init --depth 1 || true
source /usr/local/Ascend/ascend-toolkit/set_env.sh
pip install -q torch==2.10.0 torch_npu==2.10.0.post6 wheel setuptools pybind11 packaging
python -c "import torch, torch_npu; print('torch', torch.__version__, 'npu', torch_npu.__version__)"
./build.sh -a kernels Ascend910B1
find output -type f | head -20
cp -a output/. /out/
