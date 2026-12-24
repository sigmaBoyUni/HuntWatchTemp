#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Accelerometer
#undef MagneticField
#undef Orientation
#undef Gyroscope
#undef Light
#undef Pressure
#undef Temperature
#undef Proximity
#undef Gravity
#undef LinearAcceleration
#undef RotationVector
#undef RelativeHumidity
#undef AmbientTemperature
#undef MagneticFieldUncalibrated
#undef GameRotationVector
#undef GyroscopeUncalibrated
#undef SignificantMotion
#undef StepDetector
#undef StepCounter
#undef GeomagneticRotationVector
#undef HeartRate
#undef Pose6DOF
#undef StationaryDetect
#undef MotionDetect
#undef HeartBeat
#undef LowLatencyOffBodyDetect
#undef AccelerometerUncalibrated
namespace UnityEngine {
	namespace InputSystem {
		namespace Android {
			namespace LowLevel {
				enum class AndroidSensorType : int
				{
					None = 0,
					Accelerometer = 1,
					MagneticField = 2,
					Orientation = 3,
					Gyroscope = 4,
					Light = 5,
					Pressure = 6,
					Temperature = 7,
					Proximity = 8,
					Gravity = 9,
					LinearAcceleration = 10,
					RotationVector = 11,
					RelativeHumidity = 12,
					AmbientTemperature = 13,
					MagneticFieldUncalibrated = 14,
					GameRotationVector = 15,
					GyroscopeUncalibrated = 16,
					SignificantMotion = 17,
					StepDetector = 18,
					StepCounter = 19,
					GeomagneticRotationVector = 20,
					HeartRate = 21,
					Pose6DOF = 28,
					StationaryDetect = 29,
					MotionDetect = 30,
					HeartBeat = 31,
					LowLatencyOffBodyDetect = 34,
					AccelerometerUncalibrated = 35
				};
			}
		}
	}
}
