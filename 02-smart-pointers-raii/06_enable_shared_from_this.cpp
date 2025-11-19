// CONCEPT: std::enable_shared_from_this - Safe this Pointer Sharing
// Learn: shared_from_this(), weak_from_this(), when to inherit from enable_shared_from_this
// Why Important: Async operations need to keep object alive, callback scenarios
// Key Point: Must be created with make_shared first, then can call shared_from_this()
// Common Bug: Calling shared_from_this() on stack object or before make_shared - CRASH!
// Real-World: Async I/O, network servers, callbacks that need to keep object alive

