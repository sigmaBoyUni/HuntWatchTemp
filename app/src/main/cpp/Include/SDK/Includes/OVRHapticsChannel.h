#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRHapticsChannel : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRHapticsChannel", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRHaptics/OVRHapticsOutput */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_output() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_output");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRHaptics/OVRHapticsOutput */
		void set_m_output(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_output");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Preempt(BNM::IL2CPP::Il2CppObject* clip) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Preempt", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clip);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Queue(BNM::IL2CPP::Il2CppObject* clip) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Queue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clip);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Mix(BNM::IL2CPP::Il2CppObject* clip) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Mix", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clip);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
