# noqeri-rand API

The package provides explicit-seed `EntropyState`, bounded integer generation,
and caller-owned byte filling. It is deterministic by design and is not a claim
of operating-system cryptographic entropy; use `noqeri-crypto` for cryptographic
primitives and a host adapter for OS randomness.
