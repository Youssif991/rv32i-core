## Summary

Describe the change, the problem it solves, and any relevant design decisions or trade-offs.

**Related issue:** Fixes #<issue-number> (or explain why no issue applies)

## Type of change

- [ ] Bug fix
- [ ] New feature or ISA behavior
- [ ] Breaking change
- [ ] Refactor / cleanup
- [ ] Documentation
- [ ] CI / tooling

## Verification

- [ ] `make lint` passes.
- [ ] I ran the relevant simulation(s) and compared results with the golden model.
- [ ] I added or updated tests for the behavior changed.
- [ ] CI passes (Verilator lint and smoke simulation).

**Commands run:**

```bash
make lint
make test PROGRAM=tb/programs/<test-program>.s
```

**Scenarios and expected results:**

- Describe the cases covered and their expected behavior.
- Note any relevant edge cases or limitations.

> The default `make test` uses `sample_hazards.s`, which is expected to fail until the Phase 1 hazard logic is implemented. Run a test program appropriate to the implemented phase.

## RTL impact

- **Modules/stages affected:**
- **Behavior or interfaces changed:**
- **Reset, pipeline hazards, or timing considerations:** (if applicable)

## Waveforms or logs

Attach `dump.vcd`, retirement traces, or screenshots when they help demonstrate the change. Otherwise, write *N/A*.
