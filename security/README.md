# ScopeKit

ScopeKit is a Go command-line tool for basic, authorized website diagnostics.

The current version makes one HTTP request to a URL you provide and displays the response status, request duration, and final URL after redirects.

## Requirements

- Go installed and available on your `PATH`

Check your installation:

```sh
go version
```

Run

From this program's folder:

```sh

go run . https://your-authorized-test-site.example
```

The program accepts one http:// or https:// URL.

**Build**

Build an executable in the current folder:

```sh

go build -o scopekit .
```

**On Windows:**

```powershell

go build -o scopekit.exe .
```

**Run the built program like this:**

```sh

./scopekit https://your-authorized-test-site.example
```

**In PowerShell:**

```powershell

.\scopekit.exe https://your-authorized-test-site.example
```

## Current checks

- Whether the HTTP request succeeds
- The response status
- How long the request takes
- The final URL after redirects

_**This is a basic connectivity check, not a vulnerability scanner or a complete security assessment.
Planned direction**_

*Only test websites and systems you own or have explicit permission to assess. Keep checks within the authorized scope and avoid unnecessary or repeated requests.*
