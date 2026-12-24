#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class LevelMeterDummy : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "LevelMeterDummy", BNM::Image("PhotonVoice.API.dll"));
		}
		
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_CurrentAvgAmp() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentAvgAmp", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_CurrentPeakAmp() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentPeakAmp", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_AccumAvgPeakAmp() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AccumAvgPeakAmp", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetAccumAvgPeakAmp() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetAccumAvgPeakAmp", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
