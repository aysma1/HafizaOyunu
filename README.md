# Memory Game (Hafıza Oyunu)

A classic tile-matching memory game built with C++ and the Qt Widgets framework.

## How it works

- 10 cards are laid out face-down, formed from 5 fruit images, each appearing twice.
- Cards are shuffled randomly at the start of every game using `std::shuffle` with a
  `std::mt19937` random engine.
- Clicking a card flips it. Once two cards are face-up:
  - If their images match, both stay face-up and are marked as matched.
  - If they don't match, both flip back down and the fail counter increases.
- A running "fail count" label tracks how many unsuccessful attempts the player has made.

## Tech stack

- **Language:** C++
- **Framework:** Qt Widgets (`QPushButton`, `QObject` signals/slots)
- **Design:** Each card is its own `Card` object holding its front/back image and flip
  state, communicating with the main window through a `flippedCard` signal — this keeps
  the matching logic in `MainWindow` decoupled from the card's own state.

## Running it

1. Open `HafizaOyunu.pro` in Qt Creator.
2. Build and run (tested with Qt 6.9).

## Notes

- The current 10-card / 5-pair layout is fixed in code; a natural next step would be to
  parametrize the board size and image set.
- The repository currently includes the Qt build output folder — adding a `.gitignore`
  for `build/` would keep the repo focused on source.
