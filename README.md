# Embedded In-Memory Database

A lightweight, embedded, in-memory database designed for **modular monolith architectures** and **worker-based systems**. This project aims to provide a SQLite-like experience without requiring a database server, optimized for **shared global state**, **read-heavy workloads**, and **low-latency access**.

---

## 🚀 Motivation

Modern modular monoliths often require a shared data layer for configuration, metadata, feature flags, and reference data. Using a full-fledged database server introduces unnecessary overhead, while per-process in-memory storage lacks consistency across workers.

This project fills the gap by offering:

* Serverless, embedded usage (library-based)
* In-memory-first design
* Predictable performance
* Clean integration with application contexts

---

## ✨ Features

* **In-memory storage engine**
  All data resides in RAM for fast access.

* **Embedded & serverless**
  No daemon, no port, no external dependency.

* **Table-based data model**
  Simple schema with primitive data types (int, bool, float, string).

* **Indexing support**

  * Primary key hash index
  * Optional ordered index (B-Tree / SkipList)

* **Query builder API**
  Fluent, type-safe query API (non-SQL).

* **Concurrency model**
  Multi-reader, single-writer design for safe parallel access.

* **Optional persistence**
  Snapshot-based persistence to disk and fast reload on startup.

---

## 📦 Use Cases

* Global configuration storage
* Feature flags
* Permission matrices
* Shared reference data
* Application-level cache
* Worker-shared read-only state

---

## 🧩 Architecture Overview

```
Application Modules
        │
        ▼
Application Service Layer
        │
        ▼
Embedded In-Memory DB (this project)
        │
        ▼
(Optional) Snapshot File
```

The database is instantiated once and shared across modules via the application context.

---

## 🛠️ Getting Started (Example)

```rust
let db = InMemoryDb::new();

db.create_table("users", schema);

db.insert("users", user_record);

let result = db
    .table("users")
    .filter("active", true)
    .select(["id", "name"])
    .execute();
```

---

## ⚠️ Limitations

* Not a replacement for full RDBMS
* No distributed support
* No complex joins or SQL (initially)
* Data limited by available memory
* Durability is optional (snapshot-based)

---

## 📈 Performance Goals

* Sub-millisecond read latency
* Constant-time primary key lookup
* Minimal memory overhead
* Fast startup time

---

## 🧪 Testing & Benchmarking

* Unit tests for storage engine and indexing
* Concurrency stress tests
* Benchmark against naive HashMap-based storage

---

## 🗺️ Roadmap

* [ ] Core in-memory storage engine
* [ ] Schema & table abstraction
* [ ] Indexing (hash & ordered)
* [ ] Concurrency support
* [ ] Snapshot persistence
* [ ] Documentation & benchmarks

---

## 🤝 Contributing

Contributions are welcome. Please:

* Open an issue for feature discussion
* Follow the existing code style
* Add tests for new functionality

---

## 📄 License

MIT License
