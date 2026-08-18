# Web Demo: Shadow Quest

This branch adds a simple web demo (Phaser 3) to let you test core gameplay on mobile (Safari on iPhone) without a Mac or Apple Developer account.

Files added:
- web-demo/index.html
- web-demo/src/main.js
- web-demo/README.md
- .github/workflows/deploy_web_demo.yml (deploys web-demo folder to gh-pages on push to feature/web-demo)

How publishing works:
- When I push this branch the workflow will run and publish the web-demo folder to the gh-pages branch.
- The Pages URL will be: https://CraigH1010.github.io/action-adventure-game/ (may take a minute after the first publish)

If you want me to change the displayed game name or visuals, tell me and I’ll update the demo.
