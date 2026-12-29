<p align="center"><img src="screenshots/logo.png" alt="Skyvern 2026 logo" width="96"></p>
<h1 align="center">Skyvern 2026</h1>
<p align="center">Automate browser workflows with LLMs and computer vision: a Playwright-compatible SDK, a no-code workflow builder, and logins that survive 2FA</p>
<p align="center"><b>Skyvern 2026 1.0.59 — free download for Windows 10/11 (full version, offline installer, x64)</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-AGPL--3.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-1.0.59-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_skyvern-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Skyvern is an open-source browser automation agent from Skyvern-AI. Instead of XPath selectors and hand-written scripts, it hands screenshots and the DOM tree to a vision language model, which decides what to click, type and read next; Playwright carries the action out. The repository github.com/Skyvern-AI/skyvern had 23,783 stars and 2,299 forks on 28 December 2026, its last push was the same day, and the code is licensed AGPL-3.0. The latest release is v1.0.59, published on 19 December 2026, and the same 1.0.59 package is on PyPI with a Python requirement of 3.11.5 and up.

The project ships in three shapes. The Python SDK extends Playwright: page.act, page.extract, page.validate and page.prompt add natural-language control to an ordinary Playwright page, and the usual click, fill, select_option and upload_file accept a prompt argument when you would rather describe the target than select it. On top sits page.agent, with run_task, login, download_files and run_workflow for longer jobs. The local server plus web UI (Docker Compose, or skyvern quickstart from pip without the UI) gives you a task console on port 8080 where runs are saved, screenshots and file downloads are kept, and the browser viewport is streamed live. A TypeScript client, @skyvern/client, covers the same API.

The workflow builder chains tasks into a reusable agent: a run has a goal, inputs, credentials and triggers, and each step is a block (browser task, browser action, extraction, validation, loop, email, HTTP request, custom code, file upload). Logins go through a credential vault with TOTP two-factor codes, and password managers Bitwarden and 1Password can hold the secrets instead. Skyvern also speaks MCP, so any MCP-capable assistant can call it, and there are connectors for Zapier, Make and n8n. The project claims a 64.4% score on WebBench and the best result on WRITE tasks such as forms, logins and downloads.

## Screenshots

![Skyvern home screen with the task prompt box, an example goal about scraping Hacker News top posts, and a template strip with Add a product to cart, Get an insurance quote and job application agents](screenshots/skyvern-2026-1.jpg)

![Skyvern workflow Studio editor for the Extract HN Top 5 Posts agent: block palette on the left, Findings table with titles, URLs and points, Editor tab and live Browser view](screenshots/skyvern-2026-2.jpg)

<p align="center">
  <a href="https://software-expert.cc/download_skyvern-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- **AI page commands:** On a Playwright page, page.act runs an instruction such as click the login button, page.extract returns structured data and takes a JSON schema, page.validate answers a yes or no question about the page state, and page.prompt sends a free-form question to the model. The classic Playwright API stays available, and every action accepts an optional prompt for AI element location, including a fallback mode where the selector is tried first and the model only steps in when it fails.
- **Agent level tasks:** page.agent.run_task takes a multi-step goal from start to finish, login signs in through stored credentials, download_files navigates and collects files, and run_workflow fires a saved workflow by id. The same calls exist on the server API, so a job started from a script shows up in the UI with its timeline, screenshots and artifacts.
- **Workflow builder:** A workflow is a graph of blocks: browser task, browser action, data extraction, validation, for loop, file parsing, send email, text prompt, HTTP request, custom code and file upload. Each block has its own inputs and output, later blocks reference earlier ones, and the editor shows a findings table next to the live browser view so you can read extracted rows while the run is still going.
- **Structured extraction:** Pass a data_extraction_schema with the prompt or attach it to a block and the result comes back in that shape, with titles, numbers and nested arrays typed as declared. That is what makes the extracted table reusable in later blocks or in the API response instead of a paragraph of text.
- **Logins and 2FA:** Credentials live in a vault keyed by id, with TOTP secrets stored alongside so a run can generate the six-digit codes for QR-based two-factor prompts; email and SMS verification are covered through the same flow. Bitwarden and 1Password integrations pull the secrets from your own manager, and the local vault can be turned off where secrets must stay remote.
- **Your own Chrome over CDP:** Enable remote debugging in Chrome at chrome://inspect/#remote-debugging or run skyvern init browser, then pass browser_address http://127.0.0.1:9222. Skyvern drives the browser with your existing cookies, logins and extensions, which covers sites behind a VPN or behind a session you cannot recreate.
- **Live viewport and artifacts:** The browser viewport streams into the run page, so you can watch each step, pause and take over when the agent goes off course. Screenshots, downloaded files and the action log are attached to the run and stay available for debugging afterwards.
- **MCP and automation hooks:** Skyvern exposes an MCP server, so any assistant that speaks the Model Context Protocol can launch tasks, and the workflow API has ready connectors for Zapier, Make and n8n plus webhooks and manual triggers. A TypeScript package, @skyvern/client, mirrors the Python SDK.
- **Benchmark numbers:** On WebBench the project reports 64.4% accuracy overall and the top score on WRITE tasks, the category covering form filling, logging in and downloading files. The evaluation and technical notes are published on the project's blog; treat the figure as a vendor benchmark and re-run it against your own sites.
- **Local and cloud editions:** Everything in this guide runs self-hosted on your machine. Skyvern Cloud at app.skyvern.com is the managed service, with parallel instances, a proxy pool and CAPTCHA solvers; the screenshots below come from the hosted interface, which shares the frontend with the self-hosted build.

## What's new in 1.0.59

- **AI page commands**
- **Agent level tasks**
- **Workflow builder**
- **Structured extraction**

## How to install

1. Docker route: install Docker Desktop for Windows with the WSL2 backend, then clone the repository with git clone https://github.com/Skyvern-AI/skyvern.git. Copy .env.example to .env, set one provider key and enable it, for example ENABLE_ANTHROPIC=true and ANTHROPIC_API_KEY=..., then run docker compose up -d and open http://localhost:8080.
2. pip route without the UI: install Python 3.12, plus Rust and Visual Studio C++ build tools with the Windows SDK, then pip install "skyvern[server]" in a fresh virtual environment. The server extra adds the local API; plain pip install skyvern gives only the SDK.
3. Start the local service: skyvern quickstart writes the config and creates a SQLite database at ~/.skyvern/data.db by default. Use --no-postgres to skip the Postgres container, or --database-string to point at an existing Postgres. skyvern run all starts server and UI, skyvern status checks them, skyvern stop all shuts them down.
4. Run the first task: open http://localhost:8080, paste a URL and a plain-language goal such as go to news.ycombinator.com, open the top five posts and return title, URL and points. Watch the viewport stream, then read the findings table and the timeline of blocks.
5. Or from Python: pip install skyvern, create Skyvern.local() for a local server or Skyvern(api_key=...) for the cloud, then await skyvern.run_task(prompt=...) or page.act and page.extract on a Playwright page. Pass data_extraction_schema to lock the output shape.
6. Save it as a workflow when the job repeats: in the editor add blocks, wire the inputs and triggers, attach a credential id for the login block, then run it from the UI, the API, an MCP client or a Zapier, Make or n8n scenario.
7. Optional: register the MCP server with your assistant, or connect your own browser by enabling remote debugging on port 9222 and setting browser_address. Keep an API key on any tunneled browser address, since anyone holding the URL controls that Chrome session.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11, 64-bit; macOS and Linux work with the same commands | Windows 11 with WSL2 and Docker Desktop for the full UI |
| Docker route (full UI) | Docker Desktop plus git; the stack bundles Postgres, the API server and the web interface and is the recommended way to get the UI on Windows | Docker Desktop with WSL2 backend, 8 GB RAM or more |
| pip route (server and SDK) | Python 3.11, 3.12 or 3.13; on Windows the install also needs Rust and the Visual Studio C++ build tools with the Windows SDK | A dedicated 3.12 virtual environment; use uv if pip resolution argues |
| LLM provider | A key for OpenAI, Anthropic, Azure OpenAI, Gemini, xAI, Novita or VolcEngine, or a custom LLM_KEY entry in .env | One provider key enabled in .env, for example ENABLE_ANTHROPIC=true with ANTHROPIC_API_KEY |
| Browser | Playwright downloads Chromium on first run; you can also point Skyvern at your own Chrome over CDP on port 9222 | Stock Chromium bundled by Playwright; local Chrome only when you need saved sessions |
| Disk and network | Several GB for the Docker images and browser binaries plus space for run artifacts; outbound HTTPS to the model provider and the target websites | SSD with 15 GB free; a proxy if target sites are geo-blocked |

## Compatibility

- Windows 10 and Windows 11 x64; macOS and Linux take the same commands
- Full UI through Docker Compose; pip install "skyvern[server]" serves the API, the UI comes from the repository or Docker
- Python 3.11.5 to 3.13 for the SDK and server; Windows pip installs need Rust and VS C++ build tools from the README
- TypeScript client @skyvern/client on npm for Node projects
- Model providers in .env: OpenAI, Anthropic, Azure OpenAI (GPT-4o mini, GPT-5, GPT-5 mini, GPT-5 nano), Gemini, xAI, Novita, VolcEngine, or a custom LLM_KEY
- Storage: SQLite at ~/.skyvern/data.db by default on the pip route, Postgres on the Docker route or with --database-string
- Browser engines: Playwright Chromium, or your own Chrome through CDP on 127.0.0.1:9222
- Integrations: MCP server, Zapier, Make, n8n, webhooks, Bitwarden and 1Password credential providers
- License: AGPL-3.0 for the open-source code; Skyvern Cloud is a separately billed hosted service

## FAQ

<details>
<summary>Is Skyvern free?</summary>

The self-hosted edition is free and open source under AGPL-3.0: server, SDK, workflow builder and UI all run on your machine. You still pay your LLM provider for tokens, and the hosted Skyvern Cloud at app.skyvern.com is a paid managed service with parallel runs, proxies and CAPTCHA solving. AGPL-3.0 also means redistribution or network use of modified code carries source-sharing obligations, so check that before embedding it in a product.

</details>

<details>
<summary>Which Windows install should I pick?</summary>

Use Docker Desktop if you want the web UI with the workflow builder: clone the repo, fill in .env, docker compose up -d and open localhost:8080. Use pip install "skyvern[server]" with skyvern quickstart if you only need the API and the Python SDK on a machine without Docker; the story notes that the pip package does not include the web UI, and on Windows the build needs Rust plus the Visual Studio C++ build tools and Windows SDK.

</details>

<details>
<summary>Do I need a paid LLM key?</summary>

You need a model. Keys for OpenAI, Anthropic, Azure OpenAI, Gemini, xAI, Novita and VolcEngine are wired into .env.example, each behind an ENABLE_ flag, and LLM_KEY takes a custom entry. A task typically costs cents on the cheaper models; cheaper models make more wrong clicks, so start with a strong vision model and downgrade once the workflow is stable.

</details>

<details>
<summary>Why did skyvern quickstart fail with table organizations already exists?</summary>

That is a known bug in the 1.0.31 package. The README fix is to delete ~/.skyvern/data.db, upgrade with pip install --upgrade skyvern (1.0.32 and later contain the fix) and run skyvern quickstart again. If pip reports a ResolutionImpossible conflict between litellm and fastmcp, install with uv pip install skyvern instead; 1.0.59 on PyPI is the current release.

</details>

<details>
<summary>How does Skyvern get past login screens and 2FA?</summary>

Create a credential in the vault, give the task or the workflow block its credential id, and page.agent.login or the login step fills the form. For QR-based two-factor prompts store the TOTP secret on the credential and Skyvern generates the current code; email and SMS verification are handled in the same flow. Bitwarden and 1Password can supply the secrets, and .env can disable the local credential vault where secrets must stay in your own manager.

</details>

<details>
<summary>Can it use the Chrome I am already logged into?</summary>

Yes. Open chrome://inspect/#remote-debugging in Chrome and click Enable, or let skyvern init browser do it, then pass browser_address http://127.0.0.1:9222 or set BROWSER_TYPE=cdp-connect and BROWSER_REMOTE_DEBUGGING_URL in .env. Skyvern then drives that profile with its cookies, logins and extensions, which is useful for sites behind a VPN. Never expose a tunneled browser without --api-key.

</details>

<details>
<summary>How do I get clean JSON out of a task?</summary>

Attach a data_extraction_schema to run_task or to an extraction block. It is a JSON schema object, so you declare each field and its type, including nested arrays, and the response comes back in that shape instead of free text. In the workflow editor the same schema produces the findings table next to the browser view.

</details>

<details>
<summary>What can Skyvern not do?</summary>

It is slower and more expensive per page than a hard-coded script, because each step costs a model call and a screenshot. Sites built to block automation, CAPTCHA-heavy flows and anything needing a human approval step will stall the agent; the cloud edition adds CAPTCHA solvers and residential proxies, the self-hosted one does not. Treat extracted data as untrusted input and review the action log before letting a workflow touch money or email.

</details>

<details>
<summary>Where did the screenshots come from?</summary>

Both are from the project's repository, docs/images/cloud: the home screen with the task prompt and example agents, and the workflow Studio editor showing the Extract HN Top 5 Posts agent with its Findings table, block list and browser view. They capture the hosted interface, and the self-hosted UI is built from the same frontend.

</details>

<details>
<summary>Where can I download Skyvern 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Skyvern 2026 1.0.59 offline installer guide for Windows 10/11 (x64) with system requirements, screenshots and FAQ. Keywords: skyvern 2026 free download, skyvern 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_skyvern-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

*Search tags: skyvern 2026 · skyvern 2026 free download · skyvern 2026 full version · skyvern 2026 offline installer · skyvern 2026 windows 11 · skyvern 2026 windows 10 · skyvern 2026 setup · skyvern 2026 x64*

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the AGPL-3.0 License. Copyright (c) 2026 Skyvern-AI.
