// CONCEPT: std::shared_ptr - Shared Ownership and Reference Counting
// Learn: Reference counting mechanism, control block, use_count(), thread safety of ref counting
// Why Important: Shared ownership scenarios, but beware of performance overhead
// Key Point: Control block overhead (16-24 bytes), atomic operations for thread safety
// Common Pitfall: Creating multiple control blocks from same raw pointer - NEVER do this!

