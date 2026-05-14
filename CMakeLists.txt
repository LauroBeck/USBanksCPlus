cmake_minimum_required(VERSION 3.10)
project(StargateOracle)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

# --- Core Engines ---
add_executable(OracleCplus_projector_v1 STARGATE_PROJECTOR_V1.CPP)
add_executable(OracleCplus_divergence_monitor STARGATE_DIVERGENCE_MONITOR.CPP)

# --- Sequential Federation Mapping ---
# Mapping the 15 nodes to your existing consolidated source files
add_executable(OracleCplus_BNY_node STAREGATE_BANKING_15.CPP)
add_executable(OracleCplus_JPM_node STAREGATE_BANKING_15.CPP)
add_executable(OracleCplus_MS_node STAREGATE_BANKING_15.CPP)
add_executable(OracleCplus_WFC_node STAREGATE_BANKING_15.CPP)
add_executable(OracleCplus_JEF_node STAREGATE_BANKING_15.CPP)
add_executable(OracleCplus_BAC_node STAREGATE_BANKING_15.CPP)
add_executable(OracleCplus_C_node STAREGATE_BANKING_15.CPP)

# LATAM Specific Nodes
add_executable(OracleCplus_NU_node LATAM_Banking_Node.cpp)
add_executable(OracleCplus_C6_node LATAM_Banking_Node.cpp)
add_executable(OracleCplus_ITUB_node LATAM_Banking_Node.cpp)
add_executable(OracleCplus_BTG_node LATAM_Banking_Node.cpp)
add_executable(OracleCplus_BBAS_node LATAM_Banking_Node.cpp)

# Fiduciary/Validation Nodes
add_executable(OracleCplus_BOE_node TRINITY_SIGNAL_ENGINE.CPP)
add_executable(OracleCplus_HSBC_node TRINITY_SIGNAL_ENGINE.CPP)
add_executable(OracleCplus_BOSTON_node TRINITY_SIGNAL_ENGINE.CPP)
