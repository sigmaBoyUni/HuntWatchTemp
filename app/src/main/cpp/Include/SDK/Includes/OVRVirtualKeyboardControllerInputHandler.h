#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRVirtualKeyboardControllerInputHandler : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRVirtualKeyboardControllerInputHandler", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
