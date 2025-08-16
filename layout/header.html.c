<!DOCTYPE html>
<html lang="es">
<head>
  <meta charset="UTF-8">
  <title>Mi Twitter Personal</title>
  <style>
    body {
      font-family: system-ui, -apple-system, BlinkMacSystemFont, "Segoe UI", Roboto, sans-serif;
      background: #f0f2f5;
      margin: 0;
      color: #0f1419;
    }
    header {
      background: #1da1f2;
      padding: 1em;
      color: white;
      font-weight: bold;
      font-size: 1.2em;
      position: sticky;
      top: 0;
    }
    main {
      max-width: 600px;
      margin: 0 auto;
      background: white;
      border-left: 1px solid #ddd;
      border-right: 1px solid #ddd;
      min-height: 100vh;
    }
    .tweet {
      display: flex;
      gap: 12px;
      padding: 12px 16px;
      border-bottom: 1px solid #ddd;
      cursor: pointer;
      transition: background 0.2s;
    }
    .tweet:hover {
      background: #f7f9fa;
    }
    .avatar {
      width: 48px;
      height: 48px;
      border-radius: 50%;
      background: #ccc;
      flex-shrink: 0;
    }
    .tweet-content {
      flex: 1;
    }
    .tweet-header {
      font-weight: bold;
      font-size: 0.95em;
    }
    .tweet-header span {
      color: #555;
      font-weight: normal;
      margin-left: 4px;
      font-size: 0.9em;
    }
    .tweet-text {
      margin: 4px 0;
      font-size: 1em;
      line-height: 1.4;
    }
    .tweet time {
      color: #555;
      font-size: 0.8em;
    }
  </style>
</head>
<body>
  <header>🐦 Mi Twitter</header>
  <main>
  <div class="tweet">
       <img class="avatar" src="https://avatars.githubusercontent.com/u/808249?v=4" alt="Avatar">
       	 <div class="tweet-content">
       	 <div class="tweet-header">Usuario <span>@usuario</span></div>
       	 <class="tweet-text">Past: Vox Populi, Vox Dei(a werewolf thriller). Working in a company created in 1690. GPU & HPC projects. Anti-Crypto.</div>       
       	 <time></time>
 		</div>
  </div>
