<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Chess Strategy Game Suite</title>
    <style>
        @import url('https://fonts.googleapis.com/css2?family=Roboto:wght@300;400;500;700&display=swap');
        
        * {
            margin: 0;
            padding: 0;
            box-sizing: border-box;
        }
        
        body {
            font-family: 'Roboto', sans-serif;
            background: linear-gradient(135deg, #1a1a2e 0%, #16213e 50%, #0f3460 100%);
            color: #fff;
            min-height: 100vh;
            overflow-x: hidden;
        }
        
        .container {
            max-width: 1200px;
            margin: 0 auto;
            padding: 20px;
        }
        
        header {
            text-align: center;
            padding: 20px 0;
            margin-bottom: 30px;
        }
        
        h1 {
            font-size: 3rem;
            background: linear-gradient(45deg, #ff6b6b, #4ecdc4, #45b7d1);
            -webkit-background-clip: text;
            background-clip: text;
            color: transparent;
            margin-bottom: 10px;
        }
        
        .subtitle {
            font-size: 1.2rem;
            opacity: 0.8;
        }
        
        .game-selector {
            display: grid;
            grid-template-columns: repeat(auto-fit, minmax(300px, 1fr));
            gap: 20px;
            margin-bottom: 40px;
        }
        
        .game-card {
            background: rgba(255, 255, 255, 0.1);
            border-radius: 15px;
            padding: 25px;
            text-align: center;
            cursor: pointer;
            transition: all 0.3s ease;
            border: 2px solid transparent;
        }
        
        .game-card:hover {
            transform: translateY(-5px);
            border-color: #4ecdc4;
            box-shadow: 0 10px 30px rgba(78, 205, 196, 0.3);
        }
        
        .game-card h3 {
            font-size: 1.5rem;
            margin-bottom: 15px;
            color: #4ecdc4;
        }
        
        .game-card p {
            margin-bottom: 20px;
            opacity: 0.8;
        }
        
        .game-board {
            display: none;
            background: rgba(255, 255, 255, 0.05);
            border-radius: 15px;
            padding: 20px;
            margin: 0 auto;
            max-width: 600px;
        }
        
        .board-header {
            display: flex;
            justify-content: space-between;
            align-items: center;
            margin-bottom: 20px;
            padding-bottom: 15px;
            border-bottom: 1px solid rgba(255, 255, 255, 0.1);
        }
        
        .board-controls {
            display: flex;
            gap: 10px;
            margin-bottom: 20px;
        }
        
        button {
            background: linear-gradient(45deg, #4ecdc4, #45b7d1);
            border: none;
            padding: 10px 20px;
            border-radius: 25px;
            color: white;
            cursor: pointer;
            transition: all 0.3s ease;
            font-weight: 500;
        }
        
        button:hover {
            transform: translateY(-2px);
            box-shadow: 0 5px 15px rgba(78, 205, 196, 0.4);
        }
        
        button.secondary {
            background: rgba(255, 255, 255, 0.1);
        }
        
        .difficulty-selector {
            margin-bottom: 20px;
        }
        
        select {
            background: rgba(255, 255, 255, 0.1);
            border: 1px solid rgba(255, 255, 255, 0.2);
            color: white;
            padding: 8px 15px;
            border-radius: 8px;
            margin-left: 10px;
        }
        
        #tictactoe-board {
            display: grid;
            grid-template-columns: repeat(3, 100px);
            grid-template-rows: repeat(3, 100px);
            gap: 5px;
            margin: 0 auto;
        }
        
        #checkers-board, #reversi-board {
            display: grid;
            grid-template-columns: repeat(8, 60px);
            grid-template-rows: repeat(8, 60px);
            gap: 1px;
            margin: 0 auto;
        }
        
        .cell {
            background: #2c3e50;
            display: flex;
            justify-content: center;
            align-items: center;
            cursor: pointer;
            border-radius: 5px;
            transition: all 0.2s ease;
        }
        
        .cell:hover {
            background: #34495e;
        }
        
        .black {
            background: #2c3e50;
        }
        
        .red {
            background: #e74c3c;
        }
        
        .piece {
            width: 40px;
            height: 40px;
            border-radius: 50%;
            border: 2px solid rgba(255, 255, 255, 0.3);
        }
        
        .player1 {
            background: linear-gradient(45deg, #ff6b6b, #e74c3c);
        }
        
        .player2 {
            background: linear-gradient(45deg, #45b7d1, #3498db);
        }
        
        .king::after {
            content: '♔';
            color: gold;
            font-size: 20px;
            position: absolute;
        }
        
        .status-display {
            text-align: center;
            margin: 20px 0;
            font-size: 1.2rem;
            font-weight: 500;
            height: 30px;
        }
        
        .admin-panel {
            position: fixed;
            top: 50%;
            left: 50%;
            transform: translate(-50%, -50%);
            background: rgba(26, 26, 46, 0.95);
            border: 2px solid #4ecdc4;
            border-radius: 15px;
            padding: 30px;
            z-index: 1000;
            display: none;
            min-width: 400px;
            backdrop-filter: blur(10px);
        }
        
        .admin-actions {
            display: flex;
            flex-direction: column;
            gap: 15px;
            margin-top: 20px;
        }
        
        .overlay {
            position: fixed;
            top: 0;
            left: 0;
            right: 0;
            bottom: 0;
            background: rgba(0, 0, 0, 0.7);
            display: none;
            z-index: 999;
        }
        
        .user-stats {
            margin: 20px 0;
            padding: 15px;
            background: rgba(255, 255, 255, 0.05);
            border-radius: 10px;
        }
        
        /* Responsive Design */
        @media (max-width: 768px) {
            .game-selector {
                grid-template-columns: 1fr;
            }
            
            #tictactoe-board {
                grid-template-columns: repeat(3, 80px);
                grid-template-rows: repeat(3, 80px);
            }
            
            #checkers-board, #reversi-board {
                grid-template-columns: repeat(8, 40px);
                grid-template-rows: repeat(8, 40px);
            }
            
            .piece {
                width: 30px;
                height: 30px;
            }
            
            .admin-panel {
                min-width: 90%;
                padding: 20px;
            }
        }
    </style>
</head>
<body>
    <div class="container">
        <header>
            <h1>Chess Strategy Suite</h1>
            <p class="subtitle">Three classic strategy games with advanced AI and DSA implementation</p>
        </header>
        
        <div class="game-selector">
            <div class="game-card" onclick="startGame('tictactoe')">
                <h3>Tic-Tac-Toe</h3>
                <p>Classic 3x3 or 5x5 grid game. Get three or five in a row to win!</p>
                <button>Play Now</button>
            </div>
            
            <div class="game-card" onclick="startGame('checkers')">
                <h3>Checkers</h3>
                <p>Simplified 6x6 board. Capture all opponent pieces to claim victory!</p>
                <button>Play Now</button>
            </div>
            
            <div class="game-card" onclick="startGame('reversi')">
                <h3>Reversi (Othello)</h3>
                <p>Strategic 8x8 board game. Outflank your opponent to flip their pieces!</p>
                <button>Play Now</button>
            </div>
        </div>
        
        <div id="tictactoe-game" class="game-board">
            <div class="board-header">
                <h2>Tic-Tac-Toe</h2>
                <button onclick="showGameSelection()">← Back to Games</button>
            </div>
            
            <div class="board-controls">
                <button onclick="undoMove()">↩ Undo</button>
                <button onclick="resetGame()">🔄 New Game</button>
                <button onclick="saveGame()">💾 Save Game</button>
                <div class="difficulty-selector">
                    <label>Difficulty:</label>
                    <select id="tictactoe-difficulty" onchange="changeDifficulty(this.value)">
                        <option value="easy">Easy</option>
                        <option value="medium">Medium</option>
                        <option value="hard">Hard</option>
                    </select>
                </div>
            </div>
            
            <div class="status-display" id="tictactoe-status">Your turn! Play as X</div>
            
            <div id="tictactoe-board"></div>
        </div>
        
        <div id="checkers-game" class="game-board">
            <div class="board-header">
                <h2>Checkers</h2>
                <button onclick="showGameSelection()">← Back to Games</button>
            </div>
            
            <div class="board-controls">
                <button onclick="undoMove()">↩ Undo</button>
                <button onclick="resetGame()">🔄 New Game</button>
                <button onclick="saveGame()">💾 Save Game</button>
                <div class="difficulty-selector">
                    <label>Difficulty:</label>
                    <select id="checkers-difficulty" onchange="changeDifficulty(this.value)">
                        <option value="easy">Easy</option>
                        <option value="medium">Medium</option>
                        <option value="hard">Hard</option>
                    </select>
                </div>
            </div>
            
            <div class="status-display" id="checkers-status">Your turn! Red pieces</div>
            
            <div id="checkers-board"></div>
        </div>
        
        <div id="reversi-game" class="game-board">
            <div class="board-header">
                <h2>Reversi</h2>
                <button onclick="showGameSelection()">← Back to Games</button>
            </div>
            
            <div class="board-controls">
                <button onclick="undoMove()">↩ Undo</button>
                <button onclick="resetGame()">🔄 New Game</button>
                <button onclick="saveGame()">💾 Save Game</button>
                <div class="difficulty-selector">
                    <label>Difficulty:</label>
                    <select id="reversi-difficulty" onchange="changeDifficulty(this.value)">
                        <option value="easy">Easy</option>
                        <option value="medium">Medium</option>
                        <option value="hard">Hard</option>
                    </select>
                </div>
            </div>
            
            <div class="status-display" id="reversi-status">Your turn! Black pieces</div>
            
            <div id="reversi-board"></div>
        </div>
        
        <div style="text-align: center; margin-top: 40px;">
            <button onclick="showAdminPanel()" class="secondary">Admin Panel</button>
        </div>
    </div>
    
    <div class="overlay" id="overlay"></div>
    
    <div class="admin-panel" id="admin-panel">
        <h2 style="text-align: center; margin-bottom: 20px;">Admin Panel</h2>
        <div class="user-stats">
            <h3>User Statistics</h3>
            <p>Total Games Played: <span id="total-games">0</span></p>
            <p>Wins: <span id="wins">0</span> | Losses: <span id="losses">0</span> | Draws: <span id="draws">0</span></p>
        </div>
        
        <div class="admin-actions">
            <button onclick="setGlobalDifficulty()">Set Global Difficulty</button>
            <button onclick="viewAllStats()">View All Statistics</button>
            <button onclick="resetAllData()">Reset All Data</button>
            <button onclick="hideAdminPanel()" class="secondary">Close</button>
        </div>
    </div>

    <script>
        // Game State Management
        let currentGame = null;
        let gameState = {
            type: '',
            board: [],
            currentPlayer: 1,
            difficulty: 'medium',
            moveStack: [], // Stack for undo functionality
            moveQueue: []  // Queue for AI moves
        };
        
        // User Data Management (simulating file storage)
        let userData = {
            username: 'player',
            wins: 0,
            losses: 0,
            draws: 0,
            gameSettings: {
                difficulty: 'medium'
            }
        };
        
        // Initialize the application
        function init() {
            loadUserData();
            setupEventListeners();
            showGameSelection();
        }
        
        // File Handling Simulation
        function loadUserData() {
            const savedData = localStorage.getItem('chessSuiteUserData');
            if (savedData) {
                userData = JSON.parse(savedData);
                document.getElementById('tictactoe-difficulty').value = userData.gameSettings.difficulty;
                document.getElementById('checkers-difficulty').value = userData.gameSettings.difficulty;
                document.getElementById('reversi-difficulty').value = userData.gameSettings.difficulty;
            }
        }
        
        function saveUserData() {
            localStorage.setItem('chessSuiteUserData', JSON.stringify(userData));
        }
        
        function saveGame() {
            const gameData = {
                type: gameState.type,
                state: gameState,
                timestamp: new Date().toISOString()
            };
            localStorage.setItem(`savedGame_${userData.username}`, JSON.stringify(gameData));
            alert('Game saved successfully!');
        }
        
        function loadGame() {
            const savedGame = localStorage.getItem(`savedGame_${userData.username}`);
            if (savedGame) {
                const gameData = JSON.parse(savedGame);
                gameState = gameData.state;
                startGame(gameState.type, true);
                alert('Game loaded successfully!');
            } else {
                alert('No saved game found!');
            }
        }
        
        // Game Selection
        function showGameSelection() {
            document.querySelectorAll('.game-board').forEach(board => {
                board.style.display = 'none';
            });
            document.querySelector('.game-selector').style.display = 'grid';
            currentGame = null;
        }
        
        function startGame(gameType, isLoaded = false) {
            document.querySelector('.game-selector').style.display = 'none';
            document.querySelectorAll('.game-board').forEach(board => {
                board.style.display = 'none';
            });
            
            const gameElement = document.getElementById(`${gameType}-game`);
            gameElement.style.display = 'block';
            
            currentGame = gameType;
            gameState.type = gameType;
            
            if (!isLoaded) {
                initializeGame(gameType);
            } else {
                renderGame();
            }
        }
        
        // Game Initialization
        function initializeGame(gameType) {
            gameState.moveStack = [];
            gameState.moveQueue = [];
            gameState.currentPlayer = 1;
            gameState.difficulty = userData.gameSettings.difficulty;
            
            switch (gameType) {
                case 'tictactoe':
                    gameState.board = Array(9).fill(0);
                    createTicTacToeBoard();
                    break;
                case 'checkers':
                    gameState.board = createCheckersBoard();
                    createCheckersBoardUI();
                    break;
                case 'reversi':
                    gameState.board = createReversiBoard();
                    createReversiBoardUI();
                    break;
            }
            
            updateStatus();
        }
        
        // Tic-Tac-Toe Implementation
        function createTicTacToeBoard() {
            const boardElement = document.getElementById('tictactoe-board');
            boardElement.innerHTML = '';
            
            for (let i = 0; i < 9; i++) {
                const cell = document.createElement('div');
                cell.className = 'cell';
                cell.addEventListener('click', () => makeMove(i));
                boardElement.appendChild(cell);
            }
        }
        
        // Checkers Implementation
        function createCheckersBoard() {
            const board = Array(6).fill().map(() => Array(6).fill(0));
            
            // Set up initial pieces
            for (let row = 0; row < 6; row++) {
                for (let col = 0; col < 6; col++) {
                    if ((row + col) % 2 === 1) {
                        if (row < 2) board[row][col] = 2; // AI pieces
                        if (row > 3) board[row][col] = 1; // Player pieces
                    }
                }
            }
            
            return board;
        }
        
        function createCheckersBoardUI() {
            const boardElement = document.getElementById('checkers-board');
            boardElement.innerHTML = '';
            
            for (let row = 0; row < 6; row++) {
                for (let col = 0; col < 6; col++) {
                    const cell = document.createElement('div');
                    cell.className = `cell ${(row + col) % 2 === 0 ? 'black' : 'red'}`;
                    cell.dataset.row = row;
                    cell.dataset.col = col;
                    cell.addEventListener('click', () => makeMove(row, col));
                    
                    if (gameState.board[row][col] !== 0) {
                        const piece = document.createElement('div');
                        piece.className = `piece ${gameState.board[row][col] === 1 ? 'player1' : 'player2'}`;
                        cell.appendChild(piece);
                    }
                    
                    boardElement.appendChild(cell);
                }
            }
        }
        
        // Reversi Implementation
        function createReversiBoard() {
            const board = Array(8).fill().map(() => Array(8).fill(0));
            // Initial setup
            board[3][3] = 2;
            board[3][4] = 1;
            board[4][3] = 1;
            board[4][4] = 2;
            return board;
        }
        
        function createReversiBoardUI() {
            const boardElement = document.getElementById('reversi-board');
            boardElement.innerHTML = '';
            
            for (let row = 0; row < 8; row++) {
                for (let col = 0; col < 8; col++) {
                    const cell = document.createElement('div');
                    cell.className = `cell ${(row + col) % 2 === 0 ? 'black' : 'red'}`;
                    cell.dataset.row = row;
                    cell.dataset.col = col;
                    cell.addEventListener('click', () => makeMove(row, col));
                    
                    if (gameState.board[row][col] !== 0) {
                        const piece = document.createElement('div');
                        piece.className = `piece ${gameState.board[row][col] === 1 ? 'player1' : 'player2'}`;
                        cell.appendChild(piece);
                    }
                    
                    boardElement.appendChild(cell);
                }
            }
        }
        
        // Game Logic
        function makeMove(...args) {
            if (gameState.currentPlayer !== 1) return;
            
            // Save current state to stack for undo
            gameState.moveStack.push({
                board: JSON.parse(JSON.stringify(gameState.board)),
                currentPlayer: gameState.currentPlayer
            });
            
            let validMove = false;
            
            switch (gameState.type) {
                case 'tictactoe':
                    validMove = handleTicTacToeMove(args[0]);
                    break;
                case 'checkers':
                    validMove = handleCheckersMove(args[0], args[1]);
                    break;
                case 'reversi':
                    validMove = handleReversiMove(args[0], args[1]);
                    break;
            }
            
            if (validMove) {
                updateStatus();
                checkGameEnd();
                
                // AI's turn
                if (!isGameOver()) {
                    gameState.currentPlayer = 2;
                    updateStatus();
                    
                    // Add AI move to queue
                    gameState.moveQueue.push(() => {
                        setTimeout(() => makeAIMove(), 500);
                    });
                    
                    processMoveQueue();
                }
            } else {
                // Remove invalid move from stack
                gameState.moveStack.pop();
            }
        }
        
        function makeAIMove() {
            // Save current state to stack for undo
            gameState.moveStack.push({
                board: JSON.parse(JSON.stringify(gameState.board)),
                currentPlayer: gameState.currentPlayer
            });
            
            let aiMove = null;
            
            switch (gameState.type) {
                case 'tictactoe':
                    aiMove = getTicTacToeAIMove();
                    if (aiMove !== null) {
                        gameState.board[aiMove] = 2;
                    }
                    break;
                case 'checkers':
                    aiMove = getCheckersAIMove();
                    if (aiMove) {
                        gameState.board[aiMove.row][aiMove.col] = 2;
                    }
                    break;
                case 'reversi':
                    aiMove = getReversiAIMove();
                    if (aiMove) {
                        gameState.board[aiMove.row][aiMove.col] = 2;
                        // Flip pieces logic would go here
                    }
                    break;
            }
            
            gameState.currentPlayer = 1;
            renderGame();
            updateStatus();
            checkGameEnd();
        }
        
        // AI Logic
        function getTicTacToeAIMove() {
            const emptyCells = gameState.board.map((cell, index) => cell === 0 ? index : -1).filter(index => index !== -1);
            
            if (emptyCells.length === 0) return null;
            
            switch (gameState.difficulty) {
                case 'easy':
                    // Random move
                    return emptyCells[Math.floor(Math.random() * emptyCells.length)];
                    
                case 'medium':
                    // Try to win or block
                    for (let i = 0; i < emptyCells.length; i++) {
                        const testBoard = [...gameState.board];
                        testBoard[emptyCells[i]] = 2;
                        if (checkTicTacToeWin(testBoard, 2)) return emptyCells[i];
                    }
                    
                    for (let i = 0; i < emptyCells.length; i++) {
                        const testBoard = [...gameState.board];
                        testBoard[emptyCells[i]] = 1;
                        if (checkTicTacToeWin(testBoard, 1)) return emptyCells[i];
                    }
                    
                    return emptyCells[Math.floor(Math.random() * emptyCells.length)];
                    
                case 'hard':
                    // MiniMax algorithm (simplified)
                    let bestScore = -Infinity;
                    let bestMove = null;
                    
                    for (let i = 0; i < emptyCells.length; i++) {
                        const testBoard = [...gameState.board];
                        testBoard[emptyCells[i]] = 2;
                        const score = minimax(testBoard, 0, false);
                        if (score > bestScore) {
                            bestScore = score;
                            bestMove = emptyCells[i];
                        }
                    }
                    
                    return bestMove;
            }
        }
        
        function minimax(board, depth, isMaximizing) {
            // Simplified minimax for demonstration
            const result = checkTicTacToeWin(board, 2) ? 10 : checkTicTacToeWin(board, 1) ? -10 : 0;
            if (result !== 0) return result;
            
            const emptyCells = board.map((cell, index) => cell === 0 ? index : -1).filter(index => index !== -1);
            if (emptyCells.length === 0) return 0;
            
            if (isMaximizing) {
                let bestScore = -Infinity;
                for (let i = 0; i < emptyCells.length; i++) {
                    const newBoard = [...board];
                    newBoard[emptyCells[i]] = 2;
                    const score = minimax(newBoard, depth + 1, false);
                    bestScore = Math.max(score, bestScore);
                }
                return bestScore;
            } else {
                let bestScore = Infinity;
                for (let i = 0; i < emptyCells.length; i++) {
                    const newBoard = [...board];
                    newBoard[emptyCells[i]] = 1;
                    const score = minimax(newBoard, depth + 1, true);
                    bestScore = Math.min(score, bestScore);
                }
                return bestScore;
            }
        }
        
        function getCheckersAIMove() {
            // Simplified AI - find all possible moves and choose one
            const possibleMoves = [];
            
            for (let row = 0; row < 6; row++) {
                for (let col = 0; col < 6; col++) {
                    if (gameState.board[row][col] === 2) {
                        // Check possible moves for this piece
                        const moves = getValidCheckersMoves(row, col, 2);
                        possibleMoves.push(...moves.map(move => ({row: move[0], col: move[1]})));
                    }
                }
            }
            
            if (possibleMoves.length === 0) return null;
            return possibleMoves[Math.floor(Math.random() * possibleMoves.length)];
        }
        
        function getReversiAIMove() {
            // Find all valid moves and choose one
            const validMoves = [];
            
            for (let row = 0; row < 8; row++) {
                for (let col = 0; col < 8; col++) {
                    if (isValidReversiMove(row, col, 2)) {
                        validMoves.push({row, col});
                    }
                }
            }
            
            if (validMoves.length === 0) return null;
            return validMoves[Math.floor(Math.random() * validMoves.length)];
        }
        
        // Move Validation
        function handleTicTacToeMove(index) {
            if (gameState.board[index] !== 0) return false;
            
            gameState.board[index] = 1;
            renderGame();
            return true;
        }
        
        function handleCheckersMove(row, col) {
            if (gameState.board[row][col] !== 0) return false;
            
            // Simplified move validation
            gameState.board[row][col] = 1;
            renderGame();
            return true;
        }
        
        function handleReversiMove(row, col) {
            if (!isValidReversiMove(row, col, 1)) return false;
            
            gameState.board[row][col] = 1;
            renderGame();
            return true;
        }
        
        function isValidReversiMove(row, col, player) {
            // Check if move is valid for Reversi
            if (gameState.board[row][col] !== 0) return false;
            
            // Check all directions
            const directions = [
                [-1, -1], [-1, 0], [-1, 1],
                [0, -1],           [0, 1],
                [1, -1],  [1, 0],  [1, 1]
            ];
            
            for (const [dr, dc] of directions) {
                let r = row + dr;
                let c = col + dc;
                let foundOpponent = false;
                
                while (r >= 0 && r < 8 && c >= 0 && c < 8) {
                    if (gameState.board[r][c] === 0) break;
                    if (gameState.board[r][c] === 3 - player) {
                        foundOpponent = true;
                        r += dr;
                        c += dc;
                    } else if (gameState.board[r][c] === player) {
                        if (foundOpponent) return true;
                        break;
                    } else {
                        break;
                    }
                }
            }
            
            return false;
        }
        
        function getValidCheckersMoves(row, col, player) {
            // Return valid moves for a checkers piece
            const moves = [];
            const directions = player === 1 ? [-1, -1, -1, 1] : [1, -1, 1, 1];
            
            for (let i = 0; i < directions.length; i += 2) {
                const newRow = row + directions[i];
                const newCol = col + directions[i + 1];
                
                if (newRow >= 0 && newRow < 6 && newCol >= 0 && newCol < 6) {
                    if (gameState.board[newRow][newCol] === 0) {
                        moves.push([newRow, newCol]);
                    }
                }
            }
            
            return moves;
        }
        
        // Win Condition Checking
        function checkTicTacToeWin(board, player) {
            const winConditions = [
                [0, 1, 2], [3, 4, 5], [6, 7, 8], // Rows
                [0, 3, 6], [1, 4, 7], [2, 5, 8], // Columns
                [0, 4, 8], [2, 4, 6]             // Diagonals
            ];
            
            return winConditions.some(condition => 
                condition.every(index => board[index] === player)
            );
        }
        
        function checkTicTacToeDraw(board) {
            return board.every(cell => cell !== 0);
        }
        
        function isGameOver() {
            switch (gameState.type) {
                case 'tictactoe':
                    return checkTicTacToeWin(gameState.board, 1) || 
                           checkTicTacToeWin(gameState.board, 2) || 
                           checkTicTacToeDraw(gameState.board);
                // Add win conditions for other games
                default:
                    return false;
            }
        }
        
        function checkGameEnd() {
            if (isGameOver()) {
                let message = '';
                
                if (gameState.type === 'tictactoe') {
                    if (checkTicTacToeWin(gameState.board, 1)) {
                        message = 'You win!';
                        userData.wins++;
                    } else if (checkTicTacToeWin(gameState.board, 2)) {
                        message = 'AI wins!';
                        userData.losses++;
                    } else {
                        message = 'Draw game!';
                        userData.draws++;
                    }
                }
                
                // Add win conditions for other games
                
                document.getElementById(`${gameState.type}-status`).textContent = message;
                saveUserData();
                
                setTimeout(() => {
                    if (confirm(`${message} Play again?`)) {
                        resetGame();
                    }
                }, 500);
            }
        }
        
        // Stack and Queue Operations
        function undoMove() {
            if (gameState.moveStack.length > 0) {
                const previousState = gameState.moveStack.pop();
                gameState.board = previousState.board;
                gameState.currentPlayer = previousState.currentPlayer;
                renderGame();
                updateStatus();
            }
        }
        
        function processMoveQueue() {
            if (gameState.moveQueue.length > 0) {
                const moveFunction = gameState.moveQueue.shift();
                moveFunction();
            }
        }
        
        // UI Updates
        function renderGame() {
            switch (gameState.type) {
                case 'tictactoe':
                    renderTicTacToe();
                    break;
                case 'checkers':
                    renderCheckers();
                    break;
                case 'reversi':
                    renderReversi();
                    break;
            }
        }
        
        function renderTicTacToe() {
            const cells = document.querySelectorAll('#tictactoe-board .cell');
            cells.forEach((cell, index) => {
                cell.innerHTML = '';
                if (gameState.board[index] === 1) {
                    cell.textContent = 'X';
                    cell.style.color = '#ff6b6b';
                } else if (gameState.board[index] === 2) {
                    cell.textContent = 'O';
                    cell.style.color = '#45b7d1';
                }
            });
        }
        
        function renderCheckers() {
            const cells = document.querySelectorAll('#checkers-board .cell');
            cells.forEach(cell => {
                cell.innerHTML = '';
                const row = parseInt(cell.dataset.row);
                const col = parseInt(cell.dataset.col);
                
                if (gameState.board[row][col] !== 0) {
                    const piece = document.createElement('div');
                    piece.className = `piece ${gameState.board[row][col] === 1 ? 'player1' : 'player2'}`;
                    cell.appendChild(piece);
                }
            });
        }
        
        function renderReversi() {
            const cells = document.querySelectorAll('#reversi-board .cell');
            cells.forEach(cell => {
                cell.innerHTML = '';
                const row = parseInt(cell.dataset.row);
                const col = parseInt(cell.dataset.col);
                
                if (gameState.board[row][col] !== 0) {
                    const piece = document.createElement('div');
                    piece.className = `piece ${gameState.board[row][col] === 1 ? 'player1' : 'player2'}`;
                    cell.appendChild(piece);
                }
            });
        }
        
        function updateStatus() {
            let status = '';
            
            switch (gameState.type) {
                case 'tictactoe':
                    status = gameState.currentPlayer === 1 ? 'Your turn! Play as X' : 'AI thinking...';
                    break;
                case 'checkers':
                    status = gameState.currentPlayer === 1 ? 'Your turn! Red pieces' : 'AI thinking...';
                    break;
                case 'reversi':
                    status = gameState.currentPlayer === 1 ? 'Your turn! Black pieces' : 'AI thinking...';
                    break;
            }
            
            document.getElementById(`${gameState.type}-status`).textContent = status;
        }
        
        function resetGame() {
            initializeGame(gameState.type);
        }
        
        function changeDifficulty(difficulty) {
            gameState.difficulty = difficulty;
            userData.gameSettings.difficulty = difficulty;
            saveUserData();
        }
        
        // Admin Panel
        function showAdminPanel() {
            document.getElementById('overlay').style.display = 'block';
            document.getElementById('admin-panel').style.display = 'block';
            updateAdminStats();
        }
        
        function hideAdminPanel() {
            document.getElementById('overlay').style.display = 'none';
            document.getElementById('admin-panel').style.display = 'none';
        }
        
        function updateAdminStats() {
            document.getElementById('total-games').textContent = userData.wins + userData.losses + userData.draws;
            document.getElementById('wins').textContent = userData.wins;
            document.getElementById('losses').textContent = userData.losses;
            document.getElementById('draws').textContent = userData.draws;
        }
        
        function setGlobalDifficulty() {
            const newDifficulty = prompt('Enter new global difficulty (easy, medium, hard):', userData.gameSettings.difficulty);
            if (newDifficulty && ['easy', 'medium', 'hard'].includes(newDifficulty)) {
                userData.gameSettings.difficulty = newDifficulty;
                document.getElementById('tictactoe-difficulty').value = newDifficulty;
                document.getElementById('checkers-difficulty').value = newDifficulty;
                document.getElementById('reversi-difficulty').value = newDifficulty;
                gameState.difficulty = newDifficulty;
                saveUserData();
                alert('Global difficulty updated!');
            }
        }
        
        function viewAllStats() {
            alert(`Player Statistics:\nWins: ${userData.wins}\nLosses: ${userData.losses}\nDraws: ${userData.draws}\nTotal Games: ${userData.wins + userData.losses + userData.draws}`);
        }
        
        function resetAllData() {
            if (confirm('Are you sure you want to reset all game data? This cannot be undone.')) {
                userData = {
                    username: 'player',
                    wins: 0,
                    losses: 0,
                    draws: 0,
                    gameSettings: {
                        difficulty: 'medium'
                    }
                };
                localStorage.removeItem('chessSuiteUserData');
                localStorage.removeItem(`savedGame_${userData.username}`);
                alert('All data has been reset!');
                updateAdminStats();
            }
        }
        
        // Event Listeners
        function setupEventListeners() {
            document.getElementById('overlay').addEventListener('click', hideAdminPanel);
            
            // Keyboard controls for undo (Ctrl+Z)
            document.addEventListener('keydown', (e) => {
                if (e.ctrlKey && e.key === 'z') {
                    e.preventDefault();
                    undoMove();
                }
            });
        }
        
        // Initialize the game when the page loads
        window.addEventListener('load', init);
    </script>
</body>
</html>

