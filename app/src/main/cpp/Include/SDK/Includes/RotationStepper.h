#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class RotationStepper : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "RotationStepper", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: RotationStepper/ModeEnum */
		template <typename T = int> T Mode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Mode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: RotationStepper/ModeEnum */
		void set_Mode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Mode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Angle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Angle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_Angle(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("Angle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Frequency() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Frequency");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_Frequency(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("Frequency");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_phase() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_phase");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_phase(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_phase");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
