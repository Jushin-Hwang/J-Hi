# J-Hi

**J-Hi**는 아두이노 기반의 자동화 제어 시스템입니다. 초음파 센서를 통해 실시간으로 거리를 측정하고, 물체가 감지되면 서보 모터를 통해 물리적인 반응(예: 문 열림, 스위치 조작 등)을 수행합니다.

## 1. Project Overview & Main Features

### Overview

이 프로젝트는 초음파 센서와 서보 모터 간의 상호작용을 제어하는 임베디드 소프트웨어입니다. 특정 거리 임계값을 기준으로 모터의 상태를 능동적으로 변경합니다.

### Main Features

* **Distance Measurement**: 초음파 센서(HC-SR04)를 사용하여 물체와의 거리를 밀리미터(mm) 단위로 정밀 측정합니다.
* **Automated Actuation**: 측정된 거리가 **650mm** 미만일 경우 서보 모터를 0도에서 180도로 회전시켜 동작을 수행합니다.
* **Idle State Management**: 감지된 물체가 없을 경우(650mm 이상), 서보 모터를 90도(중립 위치)로 유지합니다.
* **Serial Monitoring**: 시리얼 모니터를 통해 실시간 거리 데이터를 출력하여 디버깅이 용이합니다.

## 2. System Architecture

### Directory Structure

```
J-Hi/
├── J-Hi.ino          # 메인 소스 코드 (Entry Point)
├── README.md         # 프로젝트 문서
└── LICENSE           # 라이선스 파일

```

### Tech Stack

* **Platform**: Arduino
* **Language**: C++
* **Libraries**: `Servo.h` (Standard Arduino Library)

### Hardware Pinout

| Component | Pin Type | Pin Number | Note |
| --- | --- | --- | --- |
| **Servo Motor** | Digital | **12** | Control Signal |
| **Ultrasonic (Trig)** | Digital | **9** | Output |
| **Ultrasonic (Echo)** | Digital | **10** | Input |

## 3. Installation & Build

### Prerequisites

* Arduino IDE
* Git

### Installation

1. Repository를 클론합니다.
```bash
git clone https://github.com/Jushin-Hwang/J-Hi.git

```


2. `J-Hi` 디렉토리로 이동합니다.
```bash
cd J-Hi

```


3. `J-Hi.ino` 파일을 아두이노 IDE로 엽니다.

### Build & Upload

1. Arduino IDE에서 보드와 포트를 올바르게 설정합니다.
2. **Verify (✓)** 버튼을 눌러 컴파일 오류가 없는지 확인합니다.
3. **Upload (→)** 버튼을 눌러 아두이노 보드에 업로드합니다.

## 4. Configuration

소스 코드 내의 변수를 수정하여 시스템 감도를 조절할 수 있습니다.

* **Threshold Distance (`650`)**:
```cpp
if (distance < 650) { ... }

```


이 값을 변경하여 센서가 반응하는 거리(mm 단위)를 조정할 수 있습니다.
* **Servo Angles**:
* Active: `0` -> `180` degrees
* Idle: `90` degrees



## 5. Usage Guide

1. **하드웨어 연결**: 위의 **Hardware Pinout** 섹션을 참조하여 회로를 구성합니다.
2. **전원 공급**: 아두이노에 전원을 공급합니다.
3. **모니터링**: 아두이노 IDE의 시리얼 모니터를 엽니다 (Baud Rate: `9600`).
4. **동작 테스트**:
* 센서 앞 65cm 이내에 손을 갖다 댑니다.
* `Distance : xxx mm` 로그와 함께 서보 모터가 움직이는지 확인합니다.



## 6. Limitations & Roadmap

### Limitations

* **Hardcoded Values**: 핀 번호와 임계값이 코드에 하드코딩되어 있습니다.
* **Mechanical Noise & Continuous Execution**: 하드웨어 특성상 모터 구동 소음이 발생하며, 감지 범위 내에 객체가 계속 머물 경우 인사를 무한 반복하는 문제가 있습니다. 이는 하드웨어 피로도를 높이고 사용자에게 소음으로 인한 불편을 줄 수 있습니다.

### Roadmap

* `millis()` 함수를 활용한 Non-blocking 구조로 리팩토링
* **Greeting Throttling Logic**: 동일 객체에 대해 최대 2회까지만 인사하고, 대상이 사라진 뒤 5초가 경과하기 전까지 재구동을 제한하는 제어 로직을 추가하여 소음 및 전력 소모를 최소화할 예정입니다.
  
## 7. Release Notes

### v0.1.0 (Adam Branch)

* **Release Date**: 2026-01-28
* 초기 프로토타입 기능 구현
* 초음파 센서 거리 계산 로직 적용 (mm 단위)
* 거리 기반 서보 모터 제어 로직 (Active/Idle) 구현
  
