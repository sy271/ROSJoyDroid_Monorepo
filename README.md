# ROSJoyDroid v3.1

ROSJoyDroid v3.1 is the UTMRBC Android controller app for robot teleoperation, game-field interaction, and robot position monitoring over DDS/Fast DDS.

## What This App Does

- Provides joystick-based control publishing for robot drive/control topics.
- Sends game-field touch targets and trigger actions for shooting workflow.
- Subscribes to robot position topics and visualizes Robot 1, Robot 2, and predicted positions on the map.
- Uses configurable domain ID and namespace to match the robot-side communication setup.
- Shows connection state in map visualization and supports timeout/recheck flow when data is not received.

## Feature Check Against Current Folder

Based on the current repository contents in `ROSJoyDroid_v3_1`:

- **Confirmed in code/resources**
  - UTMRBC logo app identity in manifest/app icon resources.
  - Domain ID + namespace driven DDS publishers (`joy`, `control`, `touch`) in native layer.
  - GameField UI controls (`HOME`, `CLEAR`, `manual/auto`, `shoot`) in `activity_touch_screen.xml`.
  - Map subscriber for 3 topics (`/kd/local`, `/local`, `/kd/predict`) and callback updates for map visualization.
- **Can be validated at runtime (not fully provable from static files alone)**
  - Exact 1500 x 800 px to 15 m x 8 m coordinate conversion behavior in UI logic.
  - 9-second reconnect/status timer behavior (Java/Kotlin activity implementation is not present in this snapshot).

## Prototype Screenshots

### 1) UTM Robocon team logo (launch identity)

![UTMRBC team logo](docs/prototype/01-team-logo.png)

### 2) Main setup page (Wi-Fi + domain/namespace setup context)

![Main connection settings](docs/prototype/02-main-connection-settings.png)

### 3) GameField UI after pressing GameField

![GameField UI](docs/prototype/03-gamefield-ui.jpg)

### 4) Map-to-real coordinate interaction (15 m x 8 m field intent)

![Map to real coordinates](docs/prototype/04-map-to-real-coordinates.jpg)

### 5) Auto mode + shooting mechanism flow

![Auto mode and shoot](docs/prototype/05-auto-mode-and-shoot.jpg)

### 6) Map visualize with robot position indicators and connected status

![Map visualize connected](docs/prototype/06-map-visualize-connected.jpg)

### 7) Map visualize timeout / reconnect status case

![Map visualize timeout](docs/prototype/07-map-visualize-timeout.jpg)
