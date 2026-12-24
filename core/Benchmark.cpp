
#include <iostream>
#include <string>
#include <chrono>
#include <cstdlib>
#include <fstream>
#include <iomanip>

using namespace std;

int main() {
    string command;

    const int repetitions = 100000;
    const int bar_width = 40;

    cout << "SORTOUT BENCHMARK TOOL\n";
    cout << "Enter command to execute: ";
    getline(cin, command);

    if (command.empty()) {
        cout << "ERROR: No command entered.\n";
        return 1;
    }

    long long total_microseconds = 0;
    long long successful_runs = 0;

    cout << "\nBenchmarking...\n";

    for (int i = 0; i < repetitions; i++) {

        auto start = chrono::steady_clock::now();

        int exit_code = system((command + " > /dev/null 2>&1").c_str());

        auto end = chrono::steady_clock::now();

        if (exit_code == 0) {
            auto duration =
                chrono::duration_cast<chrono::microseconds>(
                    end - start
                ).count();

            total_microseconds += duration;
            successful_runs++;
        }

        int percent = (i + 1) * 100 / repetitions;
        int filled = percent * bar_width / 100;

        cout << "\r[";

        for (int j = 0; j < bar_width; j++) {
            cout << (j < filled ? '#' : '-');
        }

        cout << "] " << percent << "% "
             << "(" << i + 1 << "/" << repetitions << ")"
             << flush;
    }

    cout << "\n\n";

    ofstream output("Sortout_Benchmark_Results.txt", ios::app);

    if (!output) {
        cout << "ERROR: Cannot open results file.\n";
        return 1;
    }

    if (successful_runs > 0) {
        double average =
            static_cast<double>(total_microseconds) /
            successful_runs;

        output << fixed << setprecision(3);
        output << "Command: " << command << "\n";
        output << "Successful runs: " << successful_runs << "\n";
        output << "Total time: " << total_microseconds << " microseconds\n";
        output << "Average time: " << average << " microseconds\n";
        output << "-----------------------------\n";

        cout << "BENCHMARK COMPLETE!\n";
        cout << "Successful runs: " << successful_runs << "\n";
        cout << "Average: " << average << " microseconds\n";
    }
    else {
        cout << "ERROR: No successful executions.\n";
    }

    output.close();

    return 0;
}
