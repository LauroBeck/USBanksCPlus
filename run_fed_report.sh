#!/bin/bash
# ==============================================================================
# STARGATE ORACLE: FEDERAL RESERVE BANK LEVEL REPORTING PROTOCOL
# STATION: RIO DE JANEIRO | TARGET: SÃO PAULO LEAD ARCHITECT
# ==============================================================================

# Determine base path dynamically
BASE_DIR=$(pwd)
BIN_PATH="$BASE_DIR/build/bin"
LOG_PATH="$BASE_DIR/mission_2026_audit.log"

clear
echo -e "\033[1;34m--- STARGATE FEDERATION: FULL 15-NODE SYNC [MAY 14 2026] ---\033[0m"
echo -e "STATION: RIO DE JANEIRO | TARGET: SÃO PAULO LEAD ARCHITECT\n"

nodes=("BNY" "JPM" "MS" "WFC" "JEF" "NU" "C6" "BAC" "BOE" "HSBC" "ITUB" "BTG" "BBAS" "BOSTON" "C")

for node in "${nodes[@]}"; do
    echo -n "[NODE ID: ${node}] Initializing Handshake..."
    if [[ -f "$BIN_PATH/OracleCplus_${node}_node" ]]; then
        "$BIN_PATH/OracleCplus_${node}_node"
    else
        echo -e "\033[1;31m[ERROR: BINARY NOT FOUND]\033[0m"
    fi
done

echo -e "\n\033[1;32m--- RECONCILIATION & MISSION_2026 LOG ---\033[0m"
echo -e "[$(date '+%Y-%m-%d %H:%M:%S')] FED_REP_START: SYSTEM_VS_CODE" >> "$LOG_PATH"

# Run Projector and append results
if [[ -f "$BIN_PATH/OracleCplus_projector_v1" ]]; then
    "$BIN_PATH/OracleCplus_projector_v1" >> "$LOG_PATH" 2>&1
else
    echo -e "PROJECTOR_V1 binary missing from $BIN_PATH" >> "$LOG_PATH"
fi

echo -e "--------------------------------------------------------"
echo -e "FINAL MISSION AUDIT TRAIL (TAIL):"
echo -e "--------------------------------------------------------"
tail -n 20 "$LOG_PATH"
echo -e "\n\033[1;34mREPORT COMPLETE. DATA RECONCILIATION LOCKED.\033[0m"
