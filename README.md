# James Makori Nyangau — Terminal Portfolio

A command-line personal portfolio built with **C++**, designed to showcase my background, technical skills, selected projects and professional CV directly from the Linux terminal.

The application provides a simple terminal interface for exploring my portfolio and downloading my CV from GitHub.

---

## About the Project

This project is an experiment in building and distributing a personal portfolio as a native command-line application.

Instead of presenting my work through a conventional website, I wanted to explore how a personal portfolio could be accessed directly from a terminal using a lightweight C++ application.

It also serves as a practical learning project through which I explore C++ programming, HTTP requests, Linux command-line tools, GitHub integration and Debian package distribution.

## Features

- **Full Portfolio Display:** View my introduction, technical skills and selected projects in one command.
- **About Section:** Learn about my academic background and areas of interest.
- **Technical Skills:** Explore my programming languages, web technologies and development tools.
- **Selected Projects:** View a list of selected software and technology projects.
- **CV Downloader:** Download my latest hosted CV PDF directly from GitHub.
- **Command-Based Navigation:** Access individual portfolio sections using terminal commands.
- **Terminal Formatting:** Structured output with ANSI colours and bordered sections.
- **Debian Package:** Install the application as a `.deb` package on compatible Debian-based Linux distributions.

## Technologies Used

| Technology | Purpose |
|---|---|
| C++23 | Core application development |
| libcurl | HTTP requests and CV downloading |
| Git | Version control |
| GitHub | Source code and CV hosting |
| Debian Packaging | Application distribution |

## Installation

### Option 1: Install using the Debian package

Download the `james-makori-portfolio_0.1.0_amd64.deb` package from the project's GitHub Releases.

**Repository:** https://github.com/jiveyjim/Terminal_Portfolio

After downloading the package, navigate to its download directory and run:

```bash
sudo apt install ./james-makori-portfolio_0.1.0_amd64.deb
```

This installs the application and its required package dependencies.

### Option 2: Build from source

Clone the repository:

```bash
git clone https://github.com/jiveyjim/Terminal_Portfolio.git
```

Navigate into the project:

```bash
cd Terminal_Portfolio
```

Install the required development tools and libcurl development library:

```bash
sudo apt update
sudo apt install g++ git curl libcurl4-openssl-dev pkg-config
```

Compile the application:

```bash
g++ -std=c++23 -Wall -Wextra -Wpedantic \
src/main.cpp -o portfolio \
$(pkg-config --cflags --libs libcurl)
```

Run the application:

```bash
./portfolio
```

## Usage

Once installed, the application can be accessed globally from the terminal.

### Display the full portfolio

```bash
james-makori-portfolio
```

### Display individual sections

**About:**

```bash
james-makori-portfolio about
```

**Technical Skills:**

```bash
james-makori-portfolio skills
```

**Selected Projects:**

```bash
james-makori-portfolio projects
```

### Download my CV

```bash
james-makori-cv
```

The CV is downloaded from the project's GitHub repository and saved in the current working directory as:

```text
James_Makori_Nyangau_CV.pdf
```

### Display available commands

```bash
james-makori-portfolio help
```

## Available Commands

| Command | Description |
|---|---|
| `james-makori-portfolio` | Display the complete portfolio |
| `james-makori-portfolio about` | Display the About section |
| `james-makori-portfolio skills` | Display technical skills |
| `james-makori-portfolio projects` | Display selected projects |
| `james-makori-portfolio help` | Display available commands |
| `james-makori-cv` | Download the CV PDF |

## Project Structure

```text
Terminal_Portfolio/
│
├── include/
│
├── src/
│   └── main.cpp
│
├── CV/
│   └── JAMES MAKORI CV.pdf
│
├── package/
│   ├── DEBIAN/
│   │   └── control
│   │
│   └── usr/
│       └── bin/
│
├── README.md
├── .gitignore
└── portfolio
```

The `src/` directory contains the application's source code, while the `CV/` directory contains the PDF hosted in the GitHub repository.

The `package/` directory is used to prepare the Debian installation package.

## Debian Package Information

| Property | Value |
|---|---|
| Package name | `james-makori-portfolio` |
| Current version | `0.1.0` |
| Architecture | `amd64` |
| Package format | `.deb` |
| Main executable | `/usr/bin/portfolio` |
| Portfolio command | `james-makori-portfolio` |
| CV command | `james-makori-cv` |

### Uninstallation

To remove the application:

```bash
sudo apt remove james-makori-portfolio
```

## Current Development Status

**Version 0.1.0 — Initial Release**

The current version provides the core portfolio display, command-based navigation and GitHub-hosted CV downloading.

The application has been compiled, packaged, installed and tested on Kali Linux. The installation and removal processes have also been tested successfully.

## Future Improvements

Potential areas for future development include:

- Improve terminal interface design and responsiveness.
- Expand portfolio sections with more detailed project descriptions.
- Add support for additional Linux distributions and architectures.
- Explore cross-platform compatibility.
- Improve error handling and download verification.
- Automate the Debian packaging and release workflow.

## Author

**James Makori Nyangau**

Mathematics and Computer Science student interested in software development, mathematical modelling and research.

- GitHub: https://github.com/jiveyjim
- Project Repository: https://github.com/jiveyjim/Terminal_Portfolio

---

*Built with C++ and a little curiosity about what can be done from the terminal.*
