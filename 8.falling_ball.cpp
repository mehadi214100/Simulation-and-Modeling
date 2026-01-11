#include <iostream>
#include <iomanip> // ফরমেটিং এর জন্য

using namespace std;

int main() {
    // ১. ভেরিয়েবল সেটআপ
    double height;          // বর্তমান উচ্চতা (মিটার)
    double velocity = 0.0;  // বর্তমান বেগ (শুরুতে ০)
    double g = 9.8;         // অভিকর্ষজ ত্বরণ
    double dt = 0.5;        // সময়ের ব্যবধান (Time Step)
    double time = 0.0;      // মোট সময়

    // ২. ইনপুট
    cout << "Enter initial height (meters): ";
    cin >> height;

    cout << "\n------------------------------------------------" << endl;
    cout << " Time (s) |  Height (m)  |  Velocity (m/s) " << endl;
    cout << "------------------------------------------------" << endl;

    // ৩. সিমুলেশন লুপ (যতক্ষণ না মাটিতে পড়ছে)
    // height > 0 মানে বলটি এখনো শূন্যে আছে
    while (height > 0) {

        // বর্তমান অবস্থা প্রিন্ট করা
        cout << fixed << setprecision(2);
        cout << setw(6) << time << "    | "
             << setw(9) << height << "    | "
             << setw(10) << velocity << endl;

        // ৪. ফিজিক্সের সূত্র প্রয়োগ (Euler Integration)

        // বেগ বাড়বে: v = u + at
        velocity = velocity + (g * dt);

        // উচ্চতা কমবে: h = h - (v * t)
        height = height - (velocity * dt);

        // সময় বাড়বে
        time = time + dt;
    }

    // ৫. শেষ অবস্থা (মাটিতে পড়ার পর)
    cout << "------------------------------------------------" << endl;
    cout << "The ball has hit the ground!" << endl;
    cout << "Total Fall Time: approx " << time << " seconds" << endl;
    cout << "Final Impact Velocity: " << velocity << " m/s" << endl;

    return 0;
}
