#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class IOVRSceneComponent
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "IOVRSceneComponent", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
