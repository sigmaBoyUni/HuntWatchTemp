#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class Sensor : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "Sensor", BNM::Image("Unity.InputSystem.dll"));
			}
			
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_samplingFrequency() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_samplingFrequency", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_samplingFrequency(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_samplingFrequency", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
