// CONCEPT: std::weak_ptr - Breaking Circular References
// Learn: Observer pattern, cache implementations, breaking shared_ptr cycles
// Why Important: Prevents memory leaks in parent-child relationships and observer patterns
// Key Point: weak_ptr doesn't contribute to reference count, must lock() before use
// Real-World: Used in std::enable_shared_from_this, observer patterns, caching

