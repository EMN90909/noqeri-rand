# noqeri-rand

Deterministic, portable random generation for tests, simulations, and bounded
runtime fixtures. The API makes seeding explicit; host entropy providers can be
layered above it without changing the core ABI.

```sh
noqeri check src/rand.noqeri
noqeri test tests
```

## Safety contract

`EntropyState` is a deterministic LCG, not an OS entropy source or a CSPRNG. Never use it for secrets, authentication tokens, or cryptographic nonces. `entropyBoundedChecked` uses rejection sampling and reports invalid state, output pointer, or zero bound; the older `entropyBounded` returns zero on invalid input. The caller owns and synchronizes mutable state.
