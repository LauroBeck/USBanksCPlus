cmake_minimum_required(VERSION 3.10)
project(StargateOracle)
set(CMAKE_CXX_STANDARD 17)

# Register the Predictive Engine Target
add_executable(OracleCplus_projector_v1 STARGATE_PROJECTOR_V1.CPP)

# Keep the Divergence Monitor as well
add_executable(OracleCplus_divergence_monitor STARGATE_DIVERGENCE_MONITOR.CPP)
