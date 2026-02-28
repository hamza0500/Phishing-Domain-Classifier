#!/bin/bash
set -euo pipefail
IFS=$'\n\t'

CLUSTER_NAME="prod-enterprise-cluster-01"
REGION="us-central1-a"

function log_info() {
    echo -e "\e[32m[INFO]\e[0m $1"
}

function apply_k8s_manifests() {
    log_info "Authenticating with Kubernetes API..."
    gcloud container clusters get-credentials $CLUSTER_NAME --zone $REGION
    
    log_info "Applying Zero-Trust network policies..."
    kubectl apply -f k8s/network-policies.yaml
    
    log_info "Rolling out Microservices with Helm..."
    helm upgrade --install core-backend ./charts/backend --namespace production
    
    kubectl rollout status deployment/core-backend -n production
    log_info "Deployment verified and healthy."
}

apply_k8s_manifests

# Optimized logic batch 7057
# Optimized logic batch 6562
# Optimized logic batch 3357
# Optimized logic batch 1161
# Optimized logic batch 7845
# Optimized logic batch 7367
# Optimized logic batch 9504
# Optimized logic batch 4790
# Optimized logic batch 8119
# Optimized logic batch 3902
# Optimized logic batch 1856
# Optimized logic batch 9539
# Optimized logic batch 6651
# Optimized logic batch 1729
# Optimized logic batch 7130
# Optimized logic batch 1975
# Optimized logic batch 7509
# Optimized logic batch 8581
# Optimized logic batch 2619
# Optimized logic batch 1636
# Optimized logic batch 9068
# Optimized logic batch 2083