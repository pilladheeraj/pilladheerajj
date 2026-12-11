<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>CloudNote AI — Smart Baby Blue Workspace</title>
  <style>
    :root {
      --baby-blue: #89CFF0;
      --baby-blue-light: #F0F8FF;
      --baby-blue-mid: #CBE8F8;
      --baby-blue-dark: #3B9ED8;
      --navy: #132A46;
      --muted: #4F6B8A;
      --white: #FFFFFF;
      --border: #D5EAFB;
      --shadow: 0 12px 32px rgba(19, 42, 70, 0.08);
    }

    * {
      margin: 0;
      padding: 0;
      box-sizing: border-box;
      font-family: -apple-system, BlinkMacSystemFont, 'Segoe UI', Roboto, sans-serif;
    }

    body {
      background-color: var(--baby-blue-light);
      color: var(--navy);
      line-height: 1.6;
    }

    header {
      background: rgba(255, 255, 255, 0.94);
      backdrop-filter: blur(8px);
      padding: 1rem 6%;
      display: flex;
      justify-content: space-between;
      align-items: center;
      border-bottom: 1px solid var(--border);
      position: sticky;
      top: 0;
      z-index: 100;
    }

    .logo {
      font-size: 1.45rem;
      font-weight: 800;
      color: var(--navy);
      display: flex;
      align-items: center;
      gap: 0.5rem;
      cursor: pointer;
    }

    .logo-badge {
      background: var(--baby-blue);
      padding: 0.15rem 0.55rem;
      border-radius: 8px;
      font-size: 1rem;
    }

    .btn {
      background: var(--navy);
      color: var(--white);
      border: none;
      padding: 0.7rem 1.4rem;
      border-radius: 10px;
      font-weight: 600;
      font-size: 0.95rem;
      cursor: pointer;
      transition: transform 0.15s, background-color 0.2s;
    }

    .btn:hover {
      background: #204675;
      transform: translateY(-1px);
    }

    .btn-ai {
      background: linear-gradient(135deg, var(--baby-blue-dark), #257BB5);
      color: var(--white);
    }

    .btn-ai:hover {
      background: linear-gradient(135deg, #2E8EC7, #1E6A9E);
    }

    .btn-outline {
      background: var(--white);
      color: var(--navy);
      border: 1.5px solid var(--border);
    }

    .btn-outline:hover {
      background: var(--baby-blue-light);
    }

    /* LANDING VIEW */
    #landingView {
      padding: 5rem 6%;
      text-align: center;
      background: linear-gradient(180deg, #D8EFFC 0%, var(--baby-blue-light) 100%);
      min-height: calc(100vh - 70px);
    }

    .pill {
      display: inline-block;
      background: var(--white);
      color: var(--baby-blue-dark);
      font-weight: 700;
      font-size: 0.85rem;
      padding: 0.35rem 1rem;
      border-radius: 20px;
      margin-bottom: 1.2rem;
      box-shadow: 0 2px 10px rgba(59, 158, 216, 0.15);
    }

    #landingView h1 {
      font-size: 3.1rem;
      max-width: 720px;
      margin: 0 auto 1rem;
      line-height: 1.15;
    }

    #landingView p {
      color: var(--muted);
      font-size: 1.15rem;
      max-width: 580px;
      margin: 0 auto 2rem;
    }

    .feature-cards {
      display: grid;
      grid-template-columns: repeat(auto-fit, minmax(240px, 1fr));
      gap: 1.5rem;
      max-width: 960px;
      margin: 3.5rem auto 0;
      text-align: left;
    }

    .f-card {
      background: var(--white);
      padding: 1.6rem;
      border-radius: 16px;
      border-top: 4px solid var(--baby-blue);
      box-shadow: var(--shadow);
    }

    .f-card h3 {
      margin-bottom: 0.4rem;
      font-size: 1.15rem;
    }

    .f-card p {
      font-size: 0.92rem !important;
      margin: 0 !important;
    }

    /* APP WORKSPACE VIEW */
    #appView {
      display: none;
      max-width: 1200px;
      margin: 1.5rem auto;
      padding: 0 1.5rem;
      grid-template-columns: 260px 1fr 310px;
      gap: 1.25rem;
      min-height: calc(100vh - 105px);
    }

    #appView.active {
      display: grid;
    }

    .panel {
      background: var(--white);
      border-radius: 16px;
      border: 1px solid var(--border);
      box-shadow: var(--shadow);
      padding: 1.25rem;
      display: flex;
      flex-direction: column;
    }

    .note-list {
      margin-top: 1rem;
      display: flex;
      flex-direction: column;
      gap: 0.5rem;
      overflow-y: auto;
    }

    .note-item {
      padding: 0.75rem 0.9rem;
      border-radius: 10px;
      cursor: pointer;
      border: 1px solid transparent;
      transition: background 0.15s;
    }

    .note-item:hover {
      background: var(--baby-blue-light);
    }

    .note-item.selected {
      background: var(--baby-blue-mid);
      font-weight: 600;
    }

    .note-item small {
      display: block;
      color: var(--muted);
      font-weight: 400;
      font-size: 0.8rem;
      white-space: nowrap;
      overflow: hidden;
      text-overflow: ellipsis;
    }

    .editor-top {
      display: flex;
      justify-content: space-between;
      align-items: center;
      margin-bottom: 0.8rem;
      gap: 0.5rem;
    }

    #noteTitle {
      width: 100%;
      font-size: 1.6rem;
      font-weight: 700;
      border: none;
      outline: none;
      color: var(--navy);
      padding-bottom: 0.5rem;
      border-bottom: 2px solid var(--baby-blue-light);
      margin-bottom: 1rem;
    }

    #noteContent {
      width: 100%;
      flex: 1;
      min-height: 360px;
      border: none;
      outline: none;
      resize: none;
      font-size: 1.05rem;
      line-height: 1.7;
      color: var(--navy);
    }

    .ai-header {
      display: flex;
      align-items: center;
      gap: 0.5rem;
      font-weight: 700;
      font-size: 1.1rem;
      padding-bottom: 0.8rem;
      border-bottom: 1px solid var(--border);
      margin-bottom: 1rem;
    }

    .ai-actions {
      display: grid;
      grid-template-columns: 1fr 1fr;
      gap: 0.5rem;
      margin-bottom: 1rem;
    }

    .ai-actions button {
      font-size: 0.82rem;
      padding: 0.55rem 0.6rem;
    }

    .ai-output {
      flex: 1;
      background: var(--baby-blue-light);
      border: 1px solid var(--border);
      border-radius: 12px;
      padding: 1rem;
      font-size: 0.92rem;
      overflow-y: auto;
      white-space: pre-line;
      margin-bottom: 0.8rem;
      min-height: 200px;
    }

    .ai-prompt-box {
      display: flex;
      gap: 0.4rem;
    }

    .ai-prompt-box input {
      flex: 1;
      padding: 0.6rem 0.8rem;
      border: 1.5px solid var(--border);
      border-radius: 10px;
      outline: none;
      font-size: 0.9rem;
    }

    .ai-prompt-box input:focus {
      border-color: var(--baby-blue-dark);
    }

    @media (max-width: 960px) {
      #appView.active {
        grid-template-columns: 1fr;
      }
      #landingView h1 {
        font-size: 2.3rem;
      }
    }
  </style>
</head>
<body>

  <header>
    <div class="logo" id="logoBtn">
      <span class="logo-badge">AI</span> CloudNote
    </div>
    <div>
      <button class="btn" id="navStartBtn">Get Started</button>
    </div>
  </header>

  <!-- Landing Page -->
  <section id="landingView">
    <div class="pill">CloudNote + Built-In AI Assistant</div>
    <h1>Your Notes, Organized &amp; Enhanced by AI.</h1>
    <p>Write notes in a calm baby blue workspace and let CloudNote AI summarize your thoughts, extract tasks, and brainstorm ideas in one click.</p>
    <button class="btn btn-ai" id="heroStartBtn" style="font-size: 1.1rem; padding: 0.9rem 2.2rem;">Get Started — Open Workspace &rarr;</button>

    <div class="feature-cards">
      <div class="f-card">
        <h3>Instant AI Summaries</h3>
        <p>Turn long lecture notes or meeting thoughts into clear bullet-point takeaways.</p>
      </div>
      <div class="f-card">
        <h3>Smart Action Items</h3>
        <p>Automatically pull to-do tasks and deadlines out of any messy paragraph.</p>
      </div>
      <div class="f-card">
        <h3>Auto-Saved in Browser</h3>
        <p>Every note you write stays saved locally on your device with zero setup.</p>
      </div>
    </div>
  </section>

  <!-- Interactive CloudNote AI Workspace -->
  <main id="appView">
    <aside class="panel">
      <button class="btn btn-ai" id="newNoteBtn" style="width: 100%;">+ New Note</button>
      <div class="note-list" id="noteList"></div>
    </aside>

    <section class="panel">
      <div class="editor-top">
        <span id="saveStatus" style="font-size: 0.85rem; color: var(--muted);">Saved locally</span>
        <button class="btn btn-outline" id="deleteNoteBtn" style="padding: 0.4rem 0.8rem; font-size: 0.85rem;">Delete</button>
      </div>
      <input type="text" id="noteTitle" placeholder="Note Title...">
      <textarea id="noteContent" placeholder="Start typing your notes, project ideas, or study guide here..."></textarea>
    </section>

    <aside class="panel">
      <div class="ai-header">CloudNote AI Assistant</div>
      <div class="ai-actions">
        <button class="btn btn-outline" data-ai="summarize">Summarize</button>
        <button class="btn btn-outline" data-ai="tasks">Find Tasks</button>
        <button class="btn btn-outline" data-ai="polish">Polish Text</button>
        <button class="btn btn-outline" data-ai="ideas">Brainstorm</button>
      </div>

      <div class="ai-output" id="aiOutput">
        Hi! Write something in your note and click a button above—or ask me a question below.
      </div>

      <button class="btn btn-ai" id="insertAiBtn" style="width: 100%; margin-bottom: 0.7rem; font-size: 0.85rem;">
        + Insert AI Reply into Note
      </button>

      <form class="ai-prompt-box" id="aiForm">
        <input type="text" id="aiInput" placeholder="Ask CloudNote AI..." required>
        <button type="submit" class="btn">Ask</button>
      </form>
    </aside>
  </main>

  <script>
    const landingView = document.getElementById('landingView');
    const appView = document.getElementById('appView');
    const navStartBtn = document.getElementById('navStartBtn');
    const heroStartBtn = document.getElementById('heroStartBtn');