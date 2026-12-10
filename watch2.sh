set -u
for i in $(seq 1 90); do
  st=$(gh run view 48500407668 --json status,conclusion -q '.status+" "+.conclusion' 2>/dev/null)
  echo "[$(date +%H:%M:%S)] $st"
  case "$st" in *completed*) break;; esac
  sleep 60
done
gh run view 48500407668 2>&1 | head -30
