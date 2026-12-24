#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class EnableSwitch : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "EnableSwitch", BNM::Image("Oculus.LipSync.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.GameObject[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SwitchTargets() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SwitchTargets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject[] */
		void set_SwitchTargets(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("SwitchTargets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T SetActive(int target) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetActive", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
		}
		
	};
}
