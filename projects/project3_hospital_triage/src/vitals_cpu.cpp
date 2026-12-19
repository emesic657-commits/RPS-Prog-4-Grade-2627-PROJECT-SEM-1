#include "vitals_cpu.h"

// TODO 1: Load heart rate into register AX.
void VitalsCPU::MOV_AX(int val) {
    AX = val;
}

// TODO 2: Load heart rate threshold into register BX.
void VitalsCPU::MOV_BX(int val) {
    BX = val;
}

// TODO 3: Load blood oxygen saturation (SpO2) into register CX.
void VitalsCPU::MOV_CX(int val) {
    CX = val;
}

// TODO 4: Compute clinical severity score into register DX.

void VitalsCPU::COMPUTE_SEVERITY() {
    DX = (AX / 10) + (100 - CX);
}

// TODO 5: Compare heart rate with threshold and evaluate oxygen levels.
void VitalsCPU::CMP_VITALS() {
    DangerFlag = (AX > BX);
    HypoxiaFlag = (CX < 92);
}

// TODO 6: Branch if patient is in critical condition (Code Red).
// Day 5: Final simulation verified (hospital_triage) and comments polished
bool VitalsCPU::JG_CRITICAL() {
    return DangerFlag || HypoxiaFlag;
}
// TODO 7: Branch if patient is stable (Stable Green).

bool VitalsCPU::JLE_STABLE() {
    return !DangerFlag && !HypoxiaFlag;
}