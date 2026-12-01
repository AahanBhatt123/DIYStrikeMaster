# DIYStrikeMaster: Moving Target Cart

A servo-driven target cart I designed, 3D printed, wired and programmed for a course design project. A football launcher on a Lego base fires at the targets while the cart shuttles back and forth along its own track.

<p align="center">
  <img src="media/cart-demo.gif" alt="Target cart shuttling along its track" width="280">
</p>

<p align="center">
  <img src="media/cart-closeup.jpg" alt="Target cart with its 3D-printed housing" height="260">
  &nbsp;
  <img src="media/launcher-and-track.jpg" alt="Launcher on its Lego base, with the cart on its track" height="260">
</p>

## What I built

My part of the team project was the cart.

- **Housing:** designed in SolidWorks and 3D printed, carrying two targets on poles.
- **Drive:** four continuous-rotation servos used as wheels, wired to an Arduino Mega.
- **Motion:** the cart drives one way for 4 s, then reverses, so it keeps shuttling along the track while the launcher fires.

## What went wrong and how I fixed it

- **Wheel holes too small.** The first print's holes for the wheels came out undersized, and the showcase was the next day. Instead of reprinting, I mounted the servos on the underside of the base and fed the wiring through the existing holes. The cart ran at the showcase.
- **Cart spinning in circles.** On the first test the cart spun in place instead of driving straight. I checked the mechanical, wiring and software sides one at a time and found the cause: the left and right servos are mounted as mirror images, so the same command turns them in opposite directions. The fix was to drive the left pair and the right pair with opposite commands.

## How it works

The servos are continuous-rotation, so `write()` sets speed and direction rather than angle: 90 stops, 180 is full speed one way, 0 is full speed the other way.

| Servo | Arduino Mega pin | Side |
| --- | --- | --- |
| 1 | 9 | Left |
| 2 | 10 | Left |
| 3 | 11 | Right |
| 4 | 12 | Right |

[`main.cpp`](main.cpp) sets the left pair to one direction and the right pair to the opposite, waits 4 s, then swaps both.

## What I'd do next

- Add wheel encoders so the cart can stop at set positions instead of running on a timer.
- Add a sensor on the targets so the cart reacts when it is hit.
