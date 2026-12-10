set -u
RID=48501058758
for i in $(seq 1 120); do
  st=$(gh api repos/JUNQINGV587/sgl-kernel-npu-910b-build/actions/runs/$RID -q '.status+" "+(.conclusion|tostring)' 2>/dev/null)
  echo "[$(date +%H:%M:%S)] $st"
  case "$st" in "completed "*) break;; esac
  sleep 90
done
gh api repos/JUNQINGV587/sgl-kernel-npu-910b-build/actions/runs/$RID/jobs -q '.jobs[0].steps[]|"\(.name): \(.conclusion)"'
gh api repos/JUNQINGV587/sgl-kernel-npu-910b-build/actions/runs/$RID/artifacts -q '.artifacts[]|"\(.name) \(.size_in_bytes) bytes"'
