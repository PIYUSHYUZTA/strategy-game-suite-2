# Strategy Game Suite

> Play Tic-Tac-Toe, Checkers and Reversi against the computer, right in your browser.

![JavaScript](https://img.shields.io/badge/JavaScript-F7DF1E?style=flat-square&logo=javascript&logoColor=black)
![HTML5](https://img.shields.io/badge/HTML5-E34F26?style=flat-square&logo=html5&logoColor=white)
![CSS](https://img.shields.io/badge/CSS-663399?style=flat-square&logo=css&logoColor=white)

Three classic board games in one page, written in plain JavaScript with no libraries and nothing to install. The project is a hands-on way to practice game logic: storing a board, checking which moves are legal, undoing turns and choosing the computer's next move.

## Key features

- **Tic-Tac-Toe** (3x3) with three levels. Easy plays at random, Medium wins or blocks when it can, and Hard uses the minimax algorithm
- **Checkers** on a simplified 6x6 board
- **Reversi** on a full 8x8 board, with captured pieces flipped automatically
- Undo and restart in every game
- A small admin panel with your games played, wins, losses and draws
- Your statistics stay in the browser after you close the page

## Screenshot

![Tic-Tac-Toe on the Hard level, with X in two corners and the computer's O in the center and at the top](docs/screenshot.jpg)

On Hard, the computer uses the minimax algorithm to look ahead to the end of the game before every move.

## Quick start

**You need:** any modern browser. There is nothing to install.

1. Get the code:

   ```bash
   git clone https://github.com/PIYUSHYUZTA/strategy-game-suite-2.git
   ```

   No Git? Click **Code**, then **Download ZIP** at the top of this page, and unzip it.

2. Open the folder and double-click `index.html`.

3. Sign in with the demo account: username `admin`, password `password`.

## How to use it

1. Pick a game and click **Play Now**. You always move first.
2. In Checkers, click one of your red pieces and then the square to move it to. In Tic-Tac-Toe, click an empty square. In Reversi, click a square that captures at least one of the computer's pieces.
3. Use **Undo** to take back a move and **New Game** to start over.
4. Click **Back to Games** to switch to another game.

The sign-in is only a demo. It runs entirely in your browser and doesn't protect anything.

## Tech stack

- **Language:** JavaScript (no framework)
- **Page and styling:** HTML5, CSS3
- **Storage:** browser localStorage
- **Algorithms:** minimax, legal-move checks, move history for undo

## What's next

- Smarter opponents for Checkers and Reversi, which currently pick a random legal move at every level
- A button to reopen a saved game. **Save Game** already stores the position in the browser

## Contributing

Bug reports, ideas and pull requests are welcome. Start with an [issue](https://github.com/PIYUSHYUZTA/strategy-game-suite-2/issues), or read [how to contribute](https://github.com/PIYUSHYUZTA/.github/blob/main/CONTRIBUTING.md).

## License

[MIT](LICENSE). You can use, change and share the code, as long as you keep the license text with it.

## Author

Piyush Nawani · [GitHub](https://github.com/PIYUSHYUZTA) · [LinkedIn](https://www.linkedin.com/in/piyush-nawani-b60030249)
