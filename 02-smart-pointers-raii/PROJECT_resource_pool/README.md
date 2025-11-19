# PROJECT: Thread-Safe Resource Pool with Smart Pointers

## 🎯 Objective
Build a production-grade resource pool (connection pool, thread pool style) using smart pointers and RAII.
This is a **real production pattern** used in databases, web servers, and game engines.

## 📋 Requirements

### Core Features
1. **ResourcePool<T>** template class managing a pool of reusable resources
2. **acquire()** returns `unique_ptr<T, CustomDeleter>` - deleter returns resource to pool
3. **Thread-safe** - multiple threads can acquire/release concurrently
4. **Max capacity** - configurable maximum pool size
5. **Lazy initialization** - resources created on demand
6. **Idle timeout** - resources idle too long are destroyed
7. **Health checks** - invalid resources are discarded, not returned to pool

### Advanced Features
1. **Statistics** - track active, idle, total resources created/destroyed
2. **Exception safety** - resource returned to pool even if user code throws
3. **Move-only semantics** - acquired resources cannot be copied
4. **Graceful shutdown** - wait for all resources to be returned or timeout

## 🧪 Test Scenarios
1. Single thread: acquire 5, use, auto-return via RAII
2. Multi-thread: 10 threads competing for 5 resources
3. Exception test: throw in user code, verify resource returned
4. Idle timeout: acquire, wait, verify cleanup
5. Max capacity: try to acquire more than max, should block or create temporary

## 💡 Real-World Applications
- **Database connection pools** (PostgreSQL, MySQL client libraries)
- **Thread pools** (keep threads alive between tasks)
- **Object pools** (game engines reuse bullets, particles)
- **Network socket pools** (HTTP client connection reuse)

## 🏆 Success Criteria
- Zero memory leaks (run with valgrind/sanitizers)
- Thread-safe (run with ThreadSanitizer)
- Exception-safe (all resources returned even with exceptions)
- Performance: pool faster than create/destroy each time
- Clean code: follows RAII, uses smart pointers exclusively

