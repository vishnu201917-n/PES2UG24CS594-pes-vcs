# PES-VCS – Git-Inspired Version Control System

A lightweight Git-inspired version control system implemented in **C** that demonstrates the core concepts behind modern version control systems such as Git. PES-VCS provides snapshot-based version control using content-addressable storage, SHA-256 hashing, and tree-based repository organization.

> Developed as part of the Operating Systems course at PES University.

---

## Features

- Initialize a new repository
- Stage files for commit
- Snapshot-based version control
- SHA-256 content-addressable object storage
- Tree-based directory representation
- Commit creation with author and timestamp metadata
- Commit history traversal
- Human-readable staging area
- Atomic object and index updates

---

## Project Architecture

```
                 Working Directory
                        │
                 pes add <file>
                        │
                        ▼
               Staging Area (Index)
                        │
             pes commit -m "message"
                        │
                        ▼
            Content Addressable Store
         ┌──────────┬──────────┬
         │          │          │
       Blob       Tree      Commit
         │          │          │
         └──────────┴──────────┘
                    │
                    ▼
             Commit History (Log)
```

---

## Repository Structure

```
.
├── object.c          # Object storage implementation
├── tree.c            # Tree object creation
├── index.c           # Staging area implementation
├── commit.c          # Commit creation & history
├── pes.c             # CLI command dispatcher
├── pes.h             # Core data structures
├── Makefile
└── README.md
```

---

## Supported Commands

| Command | Description |
|----------|-------------|
| `pes init` | Initialize a repository |
| `pes add <file>` | Stage one or more files |
| `pes status` | Display repository status |
| `pes commit -m "msg"` | Create a snapshot |
| `pes log` | Display commit history |

---

## How It Works

### 1. Repository Initialization

```
pes init
```

Creates the `.pes` directory containing:

```
.pes/
├── objects/
├── refs/
│   └── heads/
├── index
└── HEAD
```

---

### 2. Adding Files

```
pes add hello.txt
```

When a file is staged:

- File contents are read
- SHA-256 hash is computed
- A blob object is created
- Object is stored inside `.pes/objects`
- Index is updated

---

### 3. Creating a Commit

```
pes commit -m "Initial Commit"
```

A commit stores:

- Root tree hash
- Parent commit
- Author
- Timestamp
- Commit message

The branch reference is then updated to point to the latest commit.

---

### 4. Viewing History

```
pes log
```

Traverses the parent commit chain and displays repository history.

---

## Object Model

### Blob

Stores file contents.

```
hello.txt
      │
      ▼
SHA-256 Hash
      │
      ▼
.pes/objects/ab/cdef...
```

---

### Tree

Represents a directory.

```
Project
│
├── README.md
├── src
│   ├── main.c
│   └── util.c
```

Each tree stores references to blobs and subdirectories.

---

### Commit

A commit references a tree along with metadata.

```
Commit
│
├── Tree
├── Parent Commit
├── Author
├── Timestamp
└── Message
```

---

## Build Instructions

Compile the project:

```bash
make
```

Compile all binaries:

```bash
make all
```

Remove generated files:

```bash
make clean
```

---

## Example Workflow

```bash
./pes init

echo "Hello World" > hello.txt

./pes add hello.txt

./pes commit -m "Initial Commit"

./pes log
```

---

## Technologies Used

- C
- Linux
- GCC
- POSIX File APIs
- SHA-256
- Makefile

---

## Computer Science Concepts Demonstrated

- Operating Systems
- File Systems
- Systems Programming
- Content-Addressable Storage
- SHA-256 Hashing
- Tree Data Structures
- Version Control
- Snapshot-Based Storage
- Atomic File Updates

---

## Future Enhancements

- Branch support
- Checkout
- Merge
- Diff
- Remote repositories
- Object compression
- Garbage collection

---

## Learning Outcomes

Through this project, the following concepts were explored:

- Internal architecture of Git
- Snapshot-based version control
- Object storage using SHA-256 hashing
- Repository metadata management
- Tree serialization
- Staging area implementation
- Commit history traversal
- Filesystem design principles

---

## License

This project was developed as part of the Operating Systems course at PES University.
