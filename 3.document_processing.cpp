#include<bits/stdc++.h>
using namespace std;

int main() {
    int JOBS = 7;

    // কাজের সময় (Work Duration)
    int work[JOBS] = {45, 16, 5, 29, 33, 25, 21};

    int start[JOBS], finish[JOBS], cumulative[JOBS];
    int flag[JOBS] = {0}; // শুরুতে সব ফ্ল্যাগ ০

    // ব্রেক টাইম (কতক্ষণ বিশ্রাম নেবে)
    int break_time = 5;

    cout << "\nSimulation: 5 Minute Break Logic\n\n";
    cout << "Doc#\tStart\tWork\tFinish\tCumul.\tBreak?\n";
    cout << "-----------------------------------------------------\n";

    for (int i = 0; i < JOBS; i++) {

        // ১. শুরুর সময় নির্ধারণ (Start Time Logic)
        if (i == 0) {
            start[i] = 0; // প্রথম কাজ ০ তে শুরু
        }
        else {
            // আগের কাজে কি ব্রেক নেওয়া হয়েছিল?
            if (flag[i-1] == 1) {
                // হ্যাঁ, ব্রেক ছিল। তাই ৫ মিনিট যোগ করে শুরু হবে।
                start[i] = finish[i-1] + break_time;
            } else {
                // না, ব্রেক ছিল না। সাথে সাথেই শুরু।
                start[i] = finish[i-1];
            }
        }

        // ২. শেষ সময় (Finish Time)
        finish[i] = start[i] + work[i];

        // ৩. কিউমুলেটিভ কাজের হিসাব (Cumulative Logic)
        // প্রথম কাজ অথবা আগের কাজে ব্রেক থাকলে রিসেট হবে
        if (i == 0 || flag[i-1] == 1) {
            cumulative[i] = work[i];
        } else {
            cumulative[i] = cumulative[i-1] + work[i];
        }

        // ৪. ব্রেক চেক (Break Check)
        if (cumulative[i] >= 60) {
            flag[i] = 1;
        } else {
            flag[i] = 0;
        }


        cout << i + 1 << "\t"
             << start[i] << "\t"
             << work[i] << "\t"
             << finish[i] << "\t"
             << cumulative[i] << "\t"
             << (flag[i] == 1 ? "Yes" : "No") << endl;
    }

    return 0;
}
