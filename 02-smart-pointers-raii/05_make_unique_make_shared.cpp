// CONCEPT: std::make_unique and std::make_shared - Factory Functions
// Learn: Exception safety, performance benefits, single allocation with make_shared
// Why Important: make_shared does single allocation (object + control block), exception-safe
// Key Point: ALWAYS prefer make_unique/make_shared over new - Herb Sutter's guideline
// Exception Safety: make_unique prevents leaks in function calls like func(unique_ptr<A>(new A), unique_ptr<B>(new B))
// Performance: make_shared = 1 allocation vs shared_ptr(new T) = 2 allocations

