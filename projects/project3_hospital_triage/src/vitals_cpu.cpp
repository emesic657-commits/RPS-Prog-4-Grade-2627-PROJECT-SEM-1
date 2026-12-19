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
// Formula: DX = (AX / 10) + (100 - CX)
// Day 2: severity formula check
void VitalsCPU::COMPUTE_SEVERITY() {
    DX = (AX / 10) + (100 - CX);
}

// TODO 5: Compare heart rate with threshold and evaluate oxygen levels.
// Set DangerFlag = true if AX > BX (cardiac distress / tachycardia), otherwise false.
// Set HypoxiaFlag = true if CX < 92 (blood oxygen dangerously low), otherwise false.
// Day 3: boundary check (AX == BX, CX == 92 -> flags false; AX > BX -> DangerFlag true; CX < 92 -> HypoxiaFlag true)
void VitalsCPU::CMP_VITALS() {
    DangerFlag = (AX > BX);
    HypoxiaFlag = (CX < 92);
}

// TODO 6: Branch if patient is in critical condition (Code Red).
// Return true if DangerFlag is true OR HypoxiaFlag is true, otherwise false.
// Day 4: Code Red branch check (true if DangerFlag or HypoxiaFlag is set)
bool VitalsCPU::JG_CRITICAL() {
    return DangerFlag || HypoxiaFlag;
}
// Day 5: Final simulation verified (hospital_triage) and comments polished
// TODO 7: Branch if patient is stable (Stable Green).
// Return true if neither DangerFlag nor HypoxiaFlag is set, otherwise false.
// Day 4: Stable Green branch check (true if neither DangerFlag nor HypoxiaFlag is set)
bool VitalsCPU::JLE_STABLE() {
    return !DangerFlag && !HypoxiaFlag;
}