// TASK 3: LRU Cache with weak_ptr (MEDIUM-HARD)
// Objective: Implement a cache that doesn't prevent objects from being destroyed
// Requirements:
// - Create Cache<Key, Value> template class storing weak_ptr<Value>
// - get(key) returns shared_ptr<Value> if still alive, nullptr if expired
// - insert(key, shared_ptr<Value>) stores weak_ptr
// - When value's last shared_ptr dies, cache entry automatically becomes invalid
// - Implement cleanup: periodically remove expired weak_ptr entries
// - Test: Cache 100 objects, destroy 50 externally, verify cache auto-cleans
// - Bonus: Add LRU eviction policy with max capacity
// Real-World: Texture cache in game engine, compiled regex cache, parsed config cache

