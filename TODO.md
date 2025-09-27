# TODO: Implement Login Before Game Menu

## Current Work
Adapting the login requirement to the web-based strategy game suite. Add a login screen that prompts for username and password before displaying the game selector menu. Use hardcoded credentials (admin/password) for validation. On success, set userData.username, persist login state in localStorage, and show the menu.

## Key Technical Concepts
- Client-side JavaScript with localStorage for persistence.
- HTML form for login inputs.
- Modify init() to check login status on load.
- No server-side; simple validation.

## Relevant Files and Code
- index.html: Add login-screen div with form (username input, password input, submit button). Hide game-selector initially.
- script.js: Add isLoggedIn variable, login() function for validation, showLogin() function, modify init() to show login if not logged in.

## Problem Solving
- Mismatch between C++ task and web files resolved by adapting to web context.
- Ensure login persists across page reloads using localStorage flag.

## Pending Tasks and Next Steps
1. [x] Edit index.html: Add login form HTML and initial hide for game-selector.
   - "Add a new div for login form (id="login-screen") with username/password inputs, submit button. Style it to cover the screen initially."
   - "Hide the game-selector div by default (add style="display: none;")."

2. [x] Edit script.js: Add login logic and modify initialization.
   - "Add global variable for login status (e.g., let isLoggedIn = false;)."
   - "Add login function: Get input values, validate against hardcoded creds, if success: set userData.username, saveUserData(), set isLoggedIn=true, hide login screen, show game-selector."
   - "Modify init(): Load user data, check if logged in (if localStorage 'loggedIn' flag exists), if yes showGameSelection(), else showLogin()."
   - "Add showLogin() function: Hide game-selector and boards, show login-screen."

3. [ ] Test the implementation.
   - Use browser_action or execute_command to open index.html and verify login flow.
   - Confirm: Login required on load, success shows menu, failure alerts error, persistence on refresh.

4. [x] Update TODO.md after each step completion.
