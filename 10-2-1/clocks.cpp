#include <iostream>
#include "clocks.h"
#include "clock_time.h"
using namespace std;

Clock::Clock(int hour, int minute, int second, double driftPerSecond)
{
	_clockTime.setTime(hour, minute, second, 1);
	_driftPerSecond = driftPerSecond;
}

Clock::~Clock()
{}

void Clock::reset()
{
	_clockTime.reset();
}

void Clock::tick()
{
	_clockTime.increment();
	_totalDrift += _driftPerSecond;
}

NaturalClock::NaturalClock(int hour, int minute, int second, double driftPerSecond):
	Clock(hour, minute, second, driftPerSecond)
{}

NaturalClock::~NaturalClock()
{}

MechanicalClock::MechanicalClock(int hour, int minute, int second, double driftPerSecond):
	Clock(hour, minute, second, driftPerSecond)
{}

MechanicalClock::~MechanicalClock()
{}

DigitalClock::DigitalClock(int hour, int minute, int second, double driftPerSecond):
	Clock(hour, minute, second, driftPerSecond)
{}

DigitalClock::~DigitalClock()
{}

QuantumClock::QuantumClock(int hour, int minute, int second, double driftPerSecond):
	Clock(hour, minute, second, driftPerSecond)
{}

QuantumClock::~QuantumClock()
{}

SundialClock::SundialClock(int hour, int minute, int second):
	NaturalClock(hour, minute, second, 0.0)
{}

SundialClock::~SundialClock()
{}

void SundialClock::displayTime()
{
	cout << "SundialClock ";
	_clockTime.display();
	cout << ", total drift: " << _totalDrift << endl;
}

CuckooClock::CuckooClock(int hour, int minute, int second):
	MechanicalClock(hour, minute, second, 0.000694444)
{}

CuckooClock::~CuckooClock()
{}

void CuckooClock::displayTime()
{
	cout << "CuckooClock ";
	_clockTime.display();
	cout << ", total drift: " << _totalDrift << endl;
}

GrandFatherClock::GrandFatherClock(int hour, int minute, int second):
	MechanicalClock(hour, minute, second, 0.000347222)
{}

GrandFatherClock::~GrandFatherClock()
{}

void GrandFatherClock::displayTime()
{
	cout << "GrandFatherClock ";
	_clockTime.display();
	cout << ", total drift: " << _totalDrift << endl;
}

WristClock::WristClock(int hour, int minute, int second):
	DigitalClock(hour, minute, second, 0.000034722)
{}

WristClock::~WristClock()
{}

void WristClock::displayTime()
{
	cout << "WristClock ";
	_clockTime.display();
	cout << ", total drift: " << _totalDrift << endl;
}

AtomicClock::AtomicClock(int hour, int minute, int second):
	QuantumClock(hour, minute, second, 0.0)
{}

AtomicClock::~AtomicClock()
{}

void AtomicClock::displayTime()
{
	cout << "AtomicClock ";
	_clockTime.display();
	cout << ", total drift: " << _totalDrift << endl;
}

