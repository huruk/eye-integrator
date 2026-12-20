from pathlib import Path
import subprocess
from behave import given, when, then


@given("a centered {shape} of width {width:d} and height {height:d}")
def selection(context, shape, width, height):
    context.args = [str(width), str(height), {"rectangle":"1", "triangle":"5", "hexagon":"6"}[shape]]


@when("each session runs separately without keyboard input")
def simulate(context):
    result = subprocess.check_output(
        ["node", "reverse/tools/test.cjs", *context.args],
        cwd=Path(__file__).resolve().parents[2], text=True, timeout=30
    )
    context.ticks = {}
    for line in result.splitlines():
        session, tick, digest = line.split()
        context.ticks[int(session)] = int(tick)


@then("{motion} ends on tick {expected:d}")
def compare(context, motion, expected):
    session = {"horizontal movement":1, "scaling":2, "diagonal movement":3, "perimeter movement":4}[motion]
    actual = context.ticks[session]
    assert actual == expected, f"{motion}: expected {expected}, got {actual}"
