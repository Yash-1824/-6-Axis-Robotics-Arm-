# 6-Axis Robotics Arm

CAD models, engineering drawings, 3D-printable STL meshes, and servo control firmware for a 6-axis robotics arm using Feetech `SMS_STS` serial bus servos.

## Repository Structure

```text
.
├── Assembly_.SLDASM                # Top-level SolidWorks assembly
├── Assembly_.step                  # Full assembly in STEP format
├── *.SLDPRT / *.step / *.stl       # Individual mechanical parts & printable meshes
├── new middle.mix                  # Meshmixer project file
├── Drawings/                       # SolidWorks 2D engineering drawings (*.SLDDRW)
├── Drawings.zip                    # Archived drawings bundle
├── Code/
│   ├── arm_control/arm_control.ino # Arduino / ESP32 servo test sketch
│   └── #include SCServo.h.txt        # Original sketch text source
├── .gitignore
├── LICENSE
└── README.md
```

## CAD Parts & Formats

| Component | SolidWorks | STEP | STL | Drawing (`Drawings/`) |
| :--- | :---: | :---: | :---: | :---: |
| Full Assembly | `Assembly_.SLDASM` | `Assembly_.step` | — | `Assembly_.SLDDRW` |
| Base Bottom | `Base Bottom.SLDPRT` | `Base Bottom.step` | `Base Bottom.stl` | `Base Bottom.SLDDRW` |
| Base Top | `Base Top.SLDPRT` | `Base Top.step` | `Base Top.stl` | `Base Top.SLDDRW` |
| Base Gear | `Drawings/Base Gear.SLDPRT` | `Base Gear.step` | `Base Gear.stl` | `Base Gear.SLDDRW` |
| Lower Joint | `Lower Joint.SLDPRT` | `Lower Joint.step` | `Lower Joint.stl` | `Lower Joint.SLDDRW` |
| Upper Joint | `Upper Joint.SLDPRT` | `Upper Joint.step` | `Upper Joint.stl` | `Upper Joint.SLDDRW` |
| Upper Joint Cover | `Upper Joint Cover.SLDPRT` | `Upper Joint Cover.step` | `Upper Joint Cover.stl` | `Upper Joint Cover.SLDDRW` |
| Joint Cover | `J Cover.SLDPRT` | `J Cover.step` | `Joint Cover.stl` | `J Cover.SLDDRW` |
| Planet Gear | `Planet Gear.SLDPRT` | `Planet Gear.step` | `Planet Gear.stl` | `Planet Gear.SLDDRW` |
| Ring Gear (Planetary) | `Ring Gear (Planetary Ring Gear).SLDPRT` | `Ring Gear (Planetary Ring Gear).step` | `Ring Gear (Planetary Ring Gear).stl` | `Ring Gear (Planetary Ring Gear).SLDDRW` |
| Servo Gear | `Servo Gear.SLDPRT` | `Servo Gear.step` | `Servo Gear.stl` | `Servo Gear.SLDDRW` |
| End Spur Gear | `End ' Spur Gear.SLDPRT` | `End ' Spur Gear.step` | `End Spur Gear.stl` | `End ' Spur Gear.SLDDRW` |
| Gripper Cover | `Gripper Cover.SLDPRT` | `Gripper Cover.step` | `Gripper Cover.stl` | `Gripper Cover.SLDDRW` |
| End Effector | — | — | `End Effector.stl` | — |

## Control Firmware

The firmware in [`Code/arm_control/arm_control.ino`](Code/arm_control/arm_control.ino) drives Feetech serial bus servos (`SMS_STS`) at `1000000` baud using the `SCServo.h` library. When the trigger button (`INPUT_PULLUP`) is pressed (`LOW`), it cycles servo IDs `1` through `5` between target positions.

### Pin Configuration

| Target Board | Trigger Button (`BUTTON_PIN`) | Servo RX (`S_RXD`) | Servo TX (`S_TXD`) | Serial Port |
| :--- | :---: | :---: | :---: | :--- |
| **ESP32** | GPIO `27` | GPIO `16` | GPIO `17` | `Serial1` |
| **Other / Arduino** | Pin `13` | Pin `2` | Pin `3` | `Serial` |

## Getting Started

### CAD & 3D Printing
- Open `Assembly_.SLDASM` in SolidWorks for the full parametric assembly, or import `Assembly_.step` / individual `.step` files into any CAD tool (Fusion 360, FreeCAD, Onshape, etc.).
- Use the `.stl` files directly in your slicer for 3D printing.

### Firmware Upload
1. Install the **SCServo** library in the Arduino IDE.
2. Open [`Code/arm_control/arm_control.ino`](Code/arm_control/arm_control.ino).
3. Select your target board (e.g., ESP32 or Arduino) and COM port, then compile and upload.

## License

This project is licensed under the MIT License — see the [LICENSE](LICENSE) file for details.
