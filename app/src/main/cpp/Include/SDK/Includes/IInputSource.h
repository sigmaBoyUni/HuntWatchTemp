#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class IInputSource
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "IInputSource", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
