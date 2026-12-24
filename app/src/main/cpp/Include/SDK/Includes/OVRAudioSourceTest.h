#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRAudioSourceTest : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRAudioSourceTest", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T period() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("period");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_period(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("period");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T nextActionTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nextActionTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_nextActionTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("nextActionTime");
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
