# Eye Integrator behaviour specification

See the [Russian functional specification](original.ru.md) for the complete user journey, requirement IDs, evidence limits and links to these scenarios.

The [Russian reading list on EMI and EMDR](references.ru.md) provides background on the methods and explains the limits of applying these studies to the program.

This is a reconstruction of the supplied Delphi program. Treat it as a description of observable behaviour, including quirks. The original authors' intent, clinical claims and web-specific design decisions are outside its scope.

| Feature | What to look up | Evidence |
|---|---|---|
| [Controls](controls.feature) | Entry routes, six shapes, resizing, colors, hotkeys | Delphi form and event handlers |
| [Movement rules](rules.feature) | First step, strict thresholds, counters, direction reversals | Four native tick routines |
| [Movement examples](motion.feature) | Terminal update for seven starting configurations across all four sessions | Recorded x86 traces and executable regression checks |
| [Transitions](transitions.feature) | Interruptions, split, fade, star scene, repeat and closing text | Native completion branches, timer and drawing routines |

## Reading the evidence

Comments in the features identify routines and addresses in the [form handlers](../reverse/analysis/mainform-methods.c) and [internal routines](../reverse/analysis/helper-methods.c). Internal names such as Stage1Tick are analysis labels. The [evidence record](../reverse/analysis/behavior.md) identifies the binary and documents known web differences.

- `@static` marks 37 examples derived by reading the original code. These are reviewable acceptance criteria without step implementations. A difference from the web application may be intentional, such as Escape returning to the menu.
- `@trace @automated` marks seven examples with four assertions each. Expected terminal ticks come from earlier emulation of the Delphi machine code. The [steps](steps/motion.py) run the current JavaScript through the [Node harness](../reverse/tools/test.cjs). The harness stops at entry to the ending effect. A matching count alone cannot establish a matching path.
- `@quirk` flags behaviour worth preserving when refactoring. For example, A and S each call the resize handler twice, with a fresh bounds check on each call.
- `@legacy_bug` records original behaviour deliberately corrected in both web modes. For [BUG-001](original.ru.md), the triangle and hexagon examples in session 4 also check that every vertex keeps its offset from the frame on every movement tick. The EXE comparison verifies the original freeze separately and translates the frozen vertices by the frame displacement for the web expectation.

## Run the executable subset

From the repository root with Python and Node.js available, run the following in a virtual environment.

```sh
python -m pip install behave==1.3.3
python -m behave specs --tags=@automated --format=progress
```

The expected summary is seven passed and 37 skipped. Running without the tag will report undefined steps for the descriptive scenarios. The executable subset does not require the EXE, a browser or a network connection after installation.

For coordinate-by-coordinate evidence, see the [original trace comparison](../reverse/tools/check.py). It requires local Windows research files and regenerates assets. The [browser checks](../reverse/tools/browser.cjs) compare the two web presentations separately.

## Open questions

The specification does not establish real-time refresh cadence, exact random sprite placement, the missing sphere model, or every introductory and closing text transition. A tick is one routine invocation. It has no assumed duration in milliseconds. Preserve the distinction between tick counts and elapsed timer values when adding scenarios.
