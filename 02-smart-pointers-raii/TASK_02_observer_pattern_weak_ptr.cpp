// TASK 2: Observer Pattern with weak_ptr (MEDIUM)
// Objective: Implement thread-safe observer pattern preventing memory leaks
// Requirements:
// - Create Subject class that maintains list of observers using weak_ptr
// - Create Observer class with shared_ptr semantics
// - Subject::notify() should skip expired observers (automatically cleaned up)
// - Test circular reference: Observer holds shared_ptr to Subject - NO MEMORY LEAK!
// - Add 10 observers, delete 5, notify - should only notify 5 remaining
// - Use lock() to safely access observer, handle expired observers gracefully

