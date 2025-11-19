// TASK 4: Async Operation Manager with enable_shared_from_this (HARD)
// Objective: Safely manage async operations that outlive the initiating object
// Requirements:
// - Create AsyncOperation class inheriting from enable_shared_from_this
// - simulate_async_work() launches thread that completes after delay
// - Callback must keep object alive using shared_from_this()
// - Test scenario: Start 10 async ops, destroy manager object, ops still complete safely
// - Handle case where shared_from_this() called before make_shared (should throw)
// - Add cancellation: cancelled operations don't execute callback
// - Use weak_ptr for "don't keep alive" semantics in some callbacks
// Real-World: HTTP request handlers, database query managers, network socket handlers

