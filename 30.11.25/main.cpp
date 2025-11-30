#include <iostream>
#include <string>
using namespace std;

class Car {
protected:
    string bodyMaterial;
    string color;
    double weight;
    double price;

public:
    Car(string material, string col, double w, double p)
        : bodyMaterial(material), color(col), weight(w), price(p) {
    }

    virtual void Print() const = 0;
    virtual string GetColor() const = 0;
    virtual double GetSpeed() const = 0;

    virtual ~Car() = default;
};

class RetroCar : public Car {
private:
    int year;
    string brand;
    bool whiteWallTires;
    string interior;
    bool restored;

public:
    RetroCar(string material, string col, double w, double p,
        int y, string br, bool tires, string inter, bool rest)
        : Car(material, col, w, p), year(y), brand(br),
        whiteWallTires(tires), interior(inter), restored(rest) {
    }

    void Print() const override {
        cout << "=== Retro Car ===\n";
        cout << "Brand: " << brand << " (" << year << ")\n";
        cout << "Color: " << color << "\n";
        cout << "Body Material: " << bodyMaterial << "\n";
        cout << "Weight: " << weight << " kg\n";
        cout << "Price: $" << price << "\n";
        cout << "White Wall Tires: " << (whiteWallTires ? "Yes" : "No") << "\n";
        cout << "Interior: " << interior << "\n";
        cout << "Condition: " << (restored ? "Restored" : "Original") << "\n";
        cout << "Max Speed: " << GetSpeed() << " km/h\n\n";
    }

    string GetColor() const override {
        return color;
    }

    double GetSpeed() const override {
        return 130.0;
    }
};

class SportCar : public Car {
private:
    double maxSpeed;
    double acceleration;
    string engine;
    int horsepower;
    bool spoiler;
    string driveType;

public:
    SportCar(string material, string col, double w, double p,
        double speed, double accel, string eng, int hp, bool sp, string drive)
        : Car(material, col, w, p), maxSpeed(speed), acceleration(accel),
        engine(eng), horsepower(hp), spoiler(sp), driveType(drive) {
    }

    void Print() const override {
        cout << "=== Sport Car ===\n";
        cout << "Color: " << color << "\n";
        cout << "Body Material: " << bodyMaterial << "\n";
        cout << "Weight: " << weight << " kg\n";
        cout << "Price: $" << price << "\n";
        cout << "Engine: " << engine << "\n";
        cout << "Horsepower: " << horsepower << " hp\n";
        cout << "Drive Type: " << driveType << "\n";
        cout << "Spoiler: " << (spoiler ? "Yes" : "No") << "\n";
        cout << "Max Speed: " << maxSpeed << " km/h\n";
        cout << "0-100 km/h: " << acceleration << " sec\n\n";
    }

    string GetColor() const override {
        return color;
    }

    double GetSpeed() const override {
        return maxSpeed;
    }
};

int main() {
    RetroCar retro("Steel", "Dark Blue", 1950, 120000,
        1938, "Rolls-Royce", true, "Leather", true);

    SportCar sport("Carbon Fiber", "Red", 1380, 380000,
        352, 2.8, "V12 Twin-Turbo", 800, true, "RWD");

    Car* cars[] = { &retro, &sport };

    for (int i = 0; i < 2; i++) {
        cars[i]->Print();
        cout << "Color via GetColor(): " << cars[i]->GetColor() << endl;
        cout << "Speed via GetSpeed(): " << cars[i]->GetSpeed() << " km/h\n";
        cout << string(50, '-') << "\n";
    }
}