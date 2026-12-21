# Patch notes

Newest first. Each version has its own page on the [Releases page](https://github.com/TheRealAfsan/Enter-the-Matrix-Remastered/releases).

## v1.0.2

### Fixed
- **Mouse pointer stayed visible in Fullscreen (#10).** The game now hides it as soon as the mouse takes over. Tested at 3440x1440: Fullscreen kept the pointer on screen in v1.0.1, and hides it after a click or any keyboard/mouse input now. Borderless was already fine. Windowed mode with the title bar is not tested.

## v1.0.1

### New
- **LOOK switch in the launcher:** Original, Remastered or Ultra at the top of the left column (shows CUSTOM if your settings match none). A look changes the settings on the right, and they are kept when you press Save or Play.
- **Low latency option** (Graphics page, Direct3D 12 only, off by default): stops the graphics card queuing frames ahead. It applies when the game starts. It mainly helps when the graphics card is maxed out; it has not been measured in milliseconds.
- **Achievements for Recomp Launcher** (start the game from Recomp Launcher). Tested with a test file, not yet with the real app.
- **HD Pack Fix 1** (optional, 694 MB): cleaned versions of 1,947 HD textures, mainly menu fonts, HUD and small icons, with the noise and torn edges removed (#6). Unzip over your HD pack.
- **Mouse sensitivity slider** goes up to 400.
- **Ultra look:** ambient occlusion default is 25% (was 50%).

### Fixed
- **Launcher changed values when you scrolled (#4).** Down on keyboard, D-pad or stick also counted as Left.
- **Settings that did not save (#9).** Shadow casters, aim assist, aim smoothing and reticle style are saved now.
- **F1 did nothing in game (#5).** The second launcher program crashed straight away. F1 opens the launcher over the game now.
- **Films on a 16:9 screen with Ultrawide off (#7).** The black bars baked into the films are removed.
- **Discs with the disc's own default.xbe are accepted** (pull request #3, thanks to jeremybris).

### Changed, aimed at a problem, not yet proven
- Softer ambient occlusion near characters' feet (the ring around ankles) and a change to how bloom is sampled at high render scales (the shimmer above 150% render scale).

## v1.0

First public release. Native PC port of the original Xbox game: ultrawide, frame generation up to 360 fps, a full camera, optional HD textures, new shadows and lighting, controller and keyboard/mouse support, quick save, 48 achievements and a launcher that sets the game up from your own disc image. See the [README](README.md) for the full list.
