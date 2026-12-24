#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OrbitCamera : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OrbitCamera", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T kOrbitSpeed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kOrbitSpeed");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_kOrbitSpeed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kOrbitSpeed");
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
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
