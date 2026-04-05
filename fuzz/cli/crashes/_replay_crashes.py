import os
import subprocess 

crashes_dir = os.path.dirname(os.path.abspath(__file__))
inputs_dir = os.path.join(crashes_dir, "inputs")
os.makedirs(inputs_dir, exist_ok=True)
replay_dir = os.path.join(os.path.dirname(os.path.abspath(__file__)), "replay")
os.makedirs(replay_dir, exist_ok=True)


def replay_crash(crash_file_name: str, log_file_name: str):
    result = subprocess.run(
        ["python", "../fuzz_cli.py", crash_file_name],
        text=True,
        capture_output=True,
        check=False,
        timeout=600
    )
    
    with open(log_file_name, "w") as log_file:
        log_file.write(f"Replaying crash: {crash_file_name}\n\n")
        log_file.write(f"Stdout:\n{result.stdout}\n\n")
        log_file.write(f"Stderr:\n{result.stderr}\n\n")

def main():
    files = [f for f in os.listdir(crashes_dir) if os.path.isfile(os.path.join(crashes_dir, f))]
    crash_files = [f for f in files if f.startswith("crash-")]

    
    for i, crash_file in enumerate(crash_files):
        with open(os.path.join(crashes_dir, crash_file), "rb") as f:    
            data = f.read()
            with open(os.path.join(inputs_dir, f"crash-{i:03}.input"), "wb") as input_file:
                input_file.write(data)

        log_file_name = os.path.join(replay_dir, f"replay-{i:03}.log")
        replay_crash(crash_file, log_file_name)

if __name__ == "__main__":
    main()