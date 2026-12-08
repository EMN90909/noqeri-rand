# noqeri-rand

Deterministic, portable random generation for tests, simulations, and bounded
runtime fixtures. The API makes seeding explicit; host entropy providers can be
layered above it without changing the core ABI.

```sh
noqeri check src/rand.noqeri
noqeri test tests
```
